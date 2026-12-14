// 功能：实现 gco2D_FilterBlitEx2：处理相关业务逻辑；调用 FUN_0001b304、FUN_0001b414、gcoHAL_IsFeatureAvailable、FUN_00025efc、FUN_0002623c，操作全局量 LAB_0001d566、DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_FilterBlitEx2
// 地址：0x1d25c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_FilterBlitEx2(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,
                       uint param_5,undefined4 param_6,uint param_7,int param_8,undefined4 param_9,
                       undefined4 param_10,int *param_11,undefined4 *param_12,uint param_13,
                       undefined4 *param_14,uint param_15,undefined4 param_16,uint param_17,
                       int param_18,undefined4 param_19,undefined4 param_20,int *param_21,
                       undefined4 param_22)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_2c [2];

  if (param_11 == (int *)0x0) {
LAB_0001d566:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  if (param_11[2] <= *param_11) {
LAB_0001d556:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  uVar4 = param_11[3];
  uVar5 = uVar4;
  if (uVar4 < 0x8000) {
    uVar5 = param_11[2];
  }
  if ((int)uVar4 <= param_11[1] || 0x7fff < uVar5) goto LAB_0001d556;
  if (param_21 == (int *)0x0) goto LAB_0001d566;
  uVar5 = param_21[2];
  if ((int)uVar5 <= *param_21) {
LAB_0001d546:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  if (uVar5 < 0x8000) {
    uVar5 = param_21[3];
  }
  if (param_21[3] <= param_21[1] || 0x7fff < uVar5) goto LAB_0001d546;
  DAT_00055520 = DAT_00055520 + 1;
  iVar2 = FUN_0001b304(param_7,local_2c,0);
  if (iVar2 < 0) goto LAB_0001d52e;
  if (local_2c[0] <= param_3) {
    uVar5 = param_5;
    if (param_5 < 4) {
      uVar5 = param_3;
    }
    if (uVar5 < 4) {
      iVar2 = FUN_0001b414(param_1,1,param_7,param_2,param_4,param_9,param_10,param_8,param_6);
      if ((iVar2 < 0) || (iVar2 = FUN_0001b304(param_17,local_2c,0), iVar2 < 0)) goto LAB_0001d52e;
      if (local_2c[0] <= param_13) {
        uVar5 = param_15;
        if (param_15 < 4) {
          uVar5 = param_13;
        }
        if (((uVar5 < 4) && (*(int *)(param_1 + 0x1790) != 8)) &&
           (*(int *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 400) != 8)) {
          iVar2 = FUN_0001b414(param_1,0,param_17,param_12,param_14,param_19,param_20,param_18,
                               param_16);
          if (iVar2 < 0) goto LAB_0001d52e;
          if (param_17 - 0x1f6 < 6) {
            iVar2 = gcoHAL_IsFeatureAvailable(0,0x43);
            if ((iVar2 == 1) && ((param_7 & 0xfffffff6) == 500)) {
              bVar1 = true;
              if ((param_7 != param_17) &&
                 (((param_11[2] != param_21[2] || (*param_11 != *param_21)) ||
                  ((param_11[3] != param_21[3] ||
                   ((param_11[1] != param_21[1] || (param_8 != 0 || param_18 != 0))))))))
              goto LAB_0001d52a;
            }
            else {
              if (param_7 != param_17) {
                iVar2 = -0xd;
                goto LAB_0001d52e;
              }
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
          }
          iVar2 = *(int *)(param_1 + 0x20);
          iVar6 = iVar2 * 0x2c0 + param_1;
          *(uint *)(iVar6 + 0x38) = param_7;
          *(undefined4 *)(iVar6 + 0x30) = 6;
          *(undefined4 *)(iVar6 + 0x3c) = param_6;
          *(undefined4 *)(iVar6 + 0x50) = param_9;
          *(undefined4 *)(iVar6 + 0x54) = param_10;
          *(int *)(iVar6 + 100) = param_8;
          if (param_3 == 2) {
LAB_0001d57e:
            *(undefined4 *)(iVar2 * 0x2c0 + param_1 + 0xb0) = param_2[1];
          }
          else {
            if (param_3 == 3) {
              *(undefined4 *)(iVar6 + 0xb4) = param_2[2];
              goto LAB_0001d57e;
            }
            if (param_3 != 1) goto LAB_0001d52a;
          }
          iVar6 = iVar2 * 0x2c0 + param_1;
          *(undefined4 *)(iVar6 + 0xac) = *param_2;
          if (param_5 == 2) {
LAB_0001d5ba:
            *(undefined4 *)(iVar2 * 0x2c0 + param_1 + 0x8c) = param_4[1];
          }
          else {
            if (param_5 == 3) {
              *(undefined4 *)(iVar6 + 0x90) = param_4[2];
              goto LAB_0001d5ba;
            }
            if (param_5 != 1) goto LAB_0001d52a;
          }
          iVar6 = param_1 + 0x1630;
          *(undefined4 *)(iVar2 * 0x2c0 + param_1 + 0x74) = *param_4;
          *(undefined4 *)(param_1 + 0x1630) = 6;
          *(uint *)(param_1 + 0x1638) = param_17;
          *(undefined4 *)(param_1 + 0x163c) = param_16;
          *(undefined4 *)(param_1 + 0x1650) = param_19;
          *(undefined4 *)(param_1 + 0x1654) = param_20;
          *(int *)(param_1 + 0x1664) = param_18;
          if (param_13 == 2) {
LAB_0001d5d4:
            *(undefined4 *)(param_1 + 0x16b0) = param_12[1];
          }
          else {
            if (param_13 == 3) {
              *(undefined4 *)(param_1 + 0x16b4) = param_12[2];
              goto LAB_0001d5d4;
            }
            if (param_13 != 1) goto LAB_0001d52a;
          }
          *(undefined4 *)(param_1 + 0x16ac) = *param_12;
          if (param_15 == 2) {
LAB_0001d5e6:
            *(undefined4 *)(param_1 + 0x168c) = param_14[1];
          }
          else {
            if (param_15 == 3) {
              *(undefined4 *)(param_1 + 0x1690) = param_14[2];
              goto LAB_0001d5e6;
            }
            if (param_15 != 1) goto LAB_0001d52a;
          }
          iVar7 = iVar2 * 0x2c0 + param_1 + 0x30;
          *(undefined4 *)(param_1 + 0x1674) = *param_14;
          if (bVar1) {
            if ((((param_7 == 0x1f7 && param_17 == 0x1f7) || (param_7 == 0x1f6 && param_17 == 0x1f6)
                 ) || (((param_7 == 0x1f8 && (param_17 == 0x1f8)) ||
                       ((param_7 == 0x1f9 && (param_17 == 0x1f9)))))) ||
               (((param_7 == 0x1fa && (param_17 == 0x1fa)) ||
                ((param_7 == 0x1fb && (param_17 == 0x1fb)))))) {
              iVar2 = FUN_00025efc(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar7,iVar6,
                                   param_11,param_21,param_22);
            }
            else {
              iVar2 = FUN_0002623c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar7,iVar6,
                                   param_21);
            }
          }
          else {
            iVar3 = FUN_00025b6c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar7,iVar6,
                                 param_11,param_21,param_22);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = FUN_00024b4c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar7,iVar6,
                                   param_11,param_21,param_22);
            }
          }
          goto LAB_0001d52e;
        }
      }
    }
  }
LAB_0001d52a:
  iVar2 = -1;
LAB_0001d52e:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar2;
}
