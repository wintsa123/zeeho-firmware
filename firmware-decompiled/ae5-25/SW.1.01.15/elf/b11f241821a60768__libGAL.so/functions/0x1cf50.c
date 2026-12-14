// 功能：实现 gco2D_FilterBlitEx：处理相关业务逻辑；调用 FUN_0001b304、FUN_0001b414、FUN_00025b6c、FUN_00024b4c、gcoOS_DebugStatus2Name，操作全局量 LAB_0001d196、DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_FilterBlitEx
// 地址：0x1cf50
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_FilterBlitEx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                      undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                      undefined4 param_13,undefined4 param_14,undefined4 param_15,
                      undefined4 param_16,undefined4 param_17,undefined4 param_18,int *param_19,
                      undefined4 param_20)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  piVar2 = param_19;
  local_40 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_3c = 0;
  local_38 = 0;
  if (param_12 == (int *)0x0) {
LAB_0001d196:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  if (param_12[2] <= *param_12) {
LAB_0001d186:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  uVar3 = param_12[3];
  uVar1 = uVar3;
  if (uVar3 < 0x8000) {
    uVar1 = param_12[2];
  }
  if ((int)uVar3 <= param_12[1] || 0x7fff < uVar1) goto LAB_0001d186;
  if (param_19 == (int *)0x0) goto LAB_0001d196;
  if (param_19[2] <= *param_19) {
LAB_0001d176:
    DAT_00055520 = DAT_00055520 + 2;
    return -1;
  }
  uVar3 = param_19[3];
  uVar1 = uVar3;
  if (uVar3 < 0x8000) {
    uVar1 = param_19[2];
  }
  if ((int)uVar3 <= param_19[1] || 0x7fff < uVar1) goto LAB_0001d176;
  DAT_00055520 = DAT_00055520 + 1;
  iVar4 = FUN_0001b304(param_8,&local_44,0);
  if (iVar4 < 0) goto LAB_0001d014;
  if (local_44 == 2) {
LAB_0001d034:
    local_30 = param_5;
    local_3c = param_4;
LAB_0001d03c:
    local_40 = param_2;
    local_34 = param_3;
    iVar4 = FUN_0001b414(param_1,1,param_8,&local_40,&local_34,param_10,param_11,param_9,1);
    if ((iVar4 < 0) || (iVar4 = FUN_0001b304(param_15,&local_44,0), iVar4 < 0)) goto LAB_0001d014;
    if ((local_44 == 1) &&
       ((*(int *)(param_1 + 0x1790) != 8 &&
        (*(int *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 400) != 8)))) {
      iVar4 = FUN_0001b414(param_1,0,param_15,&param_13,&param_14,param_17,param_18,param_16,1);
      if (-1 < iVar4) {
        iVar5 = *(int *)(param_1 + 0x20) * 0x2c0;
        iVar4 = param_1 + iVar5;
        *(undefined4 *)(iVar4 + 0x38) = param_8;
        iVar6 = iVar5 + 0x30 + param_1;
        *(undefined4 *)(iVar4 + 0x74) = param_3;
        *(undefined4 *)(iVar4 + 0x50) = param_10;
        *(undefined4 *)(iVar4 + 0x90) = param_7;
        *(undefined4 *)(iVar4 + 0x54) = param_11;
        *(undefined4 *)(iVar4 + 0xb4) = param_6;
        *(undefined4 *)(iVar4 + 0x30) = 6;
        *(undefined4 *)(iVar4 + 100) = param_9;
        *(undefined4 *)(iVar4 + 0x3c) = 1;
        *(undefined4 *)(iVar4 + 0xac) = param_2;
        *(undefined4 *)(iVar4 + 0x8c) = param_5;
        *(undefined4 *)(iVar4 + 0xb0) = param_4;
        *(undefined4 *)(param_1 + 0x1630) = 6;
        *(undefined4 *)(param_1 + 0x1638) = param_15;
        *(undefined4 *)(param_1 + 0x1650) = param_17;
        *(undefined4 *)(param_1 + 0x163c) = 1;
        *(undefined4 *)(param_1 + 0x1654) = param_18;
        *(undefined4 *)(param_1 + 0x1674) = param_14;
        *(undefined4 *)(param_1 + 0x1664) = param_16;
        *(undefined4 *)(param_1 + 0x16ac) = param_13;
        iVar5 = FUN_00025b6c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar6,param_1 + 0x1630
                             ,param_12,piVar2,param_20);
        iVar4 = 0;
        if (iVar5 != 0) {
          iVar4 = FUN_00024b4c(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,iVar6,
                               param_1 + 0x1630,param_12,piVar2,param_20);
        }
      }
      goto LAB_0001d014;
    }
  }
  else {
    if (local_44 == 3) {
      local_38 = param_6;
      local_2c = param_7;
      goto LAB_0001d034;
    }
    if (local_44 == 1) goto LAB_0001d03c;
  }
  iVar4 = -1;
LAB_0001d014:
  gcoOS_DebugStatus2Name(iVar4);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar4;
}
