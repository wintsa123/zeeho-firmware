// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、FUN_00035304、VectorSignedToFloat，操作全局量 LAB_0003609e、LAB_000361a2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035e34
// 地址：0x35e34
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00035e34(undefined4 param_1,int param_2,int *param_3,int param_4,int *param_5,int *param_6,
                 int param_7,undefined4 param_8,int param_9,int param_10,undefined4 param_11,
                 undefined4 param_12,int param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  int local_24;
  int local_20;
  uint local_1c;

  iVar5 = *(int *)(param_4 + 0x798);
  iVar2 = *(int *)(*param_3 + 0xc);
  if (((param_7 == 2) && (iVar2 != 2)) && (iVar2 = *(int *)(param_3[1] + 0xc), iVar2 != 2)) {
    iVar2 = 0;
  }
  if (param_9 < 1) {
    iVar2 = *(int *)(param_2 + 0xc);
    *param_5 = 0;
joined_r0x00035f46:
    if (param_13 - 1U < 2) {
      if (*(int *)(param_2 + 0x38) < 1) {
        iVar5 = 0x30000000;
        *(undefined4 *)(param_2 + 0x3c) = 0x30000000;
        *(undefined4 *)(param_2 + 0x40) = 1;
      }
      else {
        uVar4 = 0x11 - *(int *)(param_2 + 0x10);
        iVar5 = *(int *)(param_2 + 0x34) -
                (((int)((ulonglong)((longlong)iVar2 * (longlong)(*(int *)(param_2 + 0x38) << 0x11))
                       >> 0x20) << 1) >> (uVar4 & 0xff));
        if (param_10 < param_7 * 0x32) {
          iVar1 = param_7 * 100;
        }
        else {
          iVar1 = 0;
        }
        local_1c = 0;
        if (param_10 < param_7 * 0x32) {
          iVar1 = iVar1 << 0x11;
        }
        iVar1 = ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar1) >> 0x20) << 1) >>
                (uVar4 & 0xff);
        iVar2 = (((int)((ulonglong)((longlong)iVar2 * (longlong)(param_10 << 0x11)) >> 0x20) << 1)
                >> (uVar4 & 0xff)) + iVar1;
        if (iVar5 < iVar1) {
          iVar5 = FUN_000a46ec(iVar1 - iVar5,iVar2,&local_1c);
          iVar2 = (int)((ulonglong)((longlong)iVar5 * 0xa3d70a) >> 0x20) * -2;
        }
        else {
          iVar5 = FUN_000a46ec(iVar5 - iVar1,iVar2,&local_1c);
          iVar2 = (int)((ulonglong)((longlong)iVar5 * 0xa3d70a) >> 0x20) << 1;
        }
        if ((int)(local_1c - 1) < 1) {
          iVar5 = iVar2 >> (1 - local_1c & 0xff);
          if (0xfffffff < iVar5) {
            iVar5 = 0x10000000;
          }
          if (iVar5 < -0x10000000) {
            iVar5 = -0x10000000;
          }
        }
        else {
          iVar5 = 0x20000000 >> (local_1c & 0xff);
          iVar1 = -0x20000000 >> (local_1c & 0xff);
          if (iVar2 <= iVar5) {
            iVar5 = iVar2;
          }
          if (iVar5 < iVar1) {
            iVar5 = iVar1;
          }
          iVar5 = iVar5 << (local_1c - 1 & 0xff);
        }
        *(undefined4 *)(param_2 + 0x40) = 1;
        iVar5 = *(int *)(param_2 + 0x3c) + iVar5;
        if (0x3fffffff < iVar5) {
          iVar5 = 0x40000000;
        }
        if (iVar5 < 0x30000000) {
          iVar5 = 0x30000000;
        }
        *(int *)(param_2 + 0x3c) = iVar5;
      }
      goto LAB_0003609e;
    }
    iVar1 = *param_5;
  }
  else {
    if (param_13 != 0) {
      iVar2 = *(int *)(param_2 + 0xc);
      *param_5 = ((int)((ulonglong)((longlong)iVar2 * (longlong)(param_9 << 0x11)) >> 0x20) << 1) >>
                 (0x11U - *(int *)(param_2 + 0x10) & 0xff);
      goto joined_r0x00035f46;
    }
    FUN_00035304(param_10,param_11,iVar5,iVar2,param_9,param_12,param_1,param_2,&local_24,&local_20)
    ;
    iVar2 = *(int *)(param_2 + 0xc);
    iVar1 = ((int)((ulonglong)
                   ((longlong)
                    ((int)((ulonglong)((longlong)local_24 * (longlong)iVar2) >> 0x20) << 1) *
                   (longlong)(param_9 << 0x11)) >> 0x20) << 1) >>
            (0x11U - (*(int *)(param_2 + 0x10) + local_20) & 0xff);
    *param_5 = iVar1;
  }
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar3 = *(int *)(param_2 + 0x34);
    if (iVar1 <= iVar5) {
      iVar5 = iVar1;
    }
    fVar6 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    if ((fVar7 < fVar6 * 1.5) && (fVar6 * 0.7 < fVar7)) {
      iVar5 = *(int *)(param_2 + 0x38) << 0x11;
      if ((iVar3 < ((int)((ulonglong)
                          ((longlong)((int)((ulonglong)((longlong)iVar2 * 0x4ccccd00) >> 0x20) << 1)
                          * (longlong)iVar5) >> 0x20) << 1) >>
                   (0x10U - *(int *)(param_2 + 0x10) & 0xff)) &&
         (uVar4 = 0x11 - *(int *)(param_2 + 0x10),
         ((int)((ulonglong)
                ((longlong)((int)((ulonglong)((longlong)iVar2 * 0x53333300) >> 0x20) << 1) *
                (longlong)iVar5) >> 0x20) << 1) >> (uVar4 & 0xff) < iVar3)) {
        iVar1 = ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar5) >> 0x20) << 1) >>
                (uVar4 & 0xff);
        iVar2 = *(int *)(param_2 + 0x3c);
        local_1c = 0;
        iVar5 = FUN_000a46ec(iVar3,iVar1,&local_1c);
        if (iVar1 < iVar3) {
          iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x39999980) >> 0x20) << 1;
          if ((int)local_1c < 1) {
            iVar5 = iVar5 >> (-local_1c & 0xff);
          }
          else {
            iVar5 = iVar5 << (local_1c & 0xff);
          }
          iVar1 = 0x49999980;
          if (iVar5 < 0x49999981) {
            iVar1 = iVar5;
          }
          if (iVar1 < 0x40000000) {
            iVar1 = 0x40000000;
          }
          if (iVar5 < 0x40000001 || 0x3fffffff < iVar2) goto LAB_000361a2;
LAB_0003604c:
          iVar2 = 0x40000000;
LAB_00036050:
          iVar2 = (int)((ulonglong)((longlong)iVar1 * 0x26666680) >> 0x20) * 2 +
                  (int)((ulonglong)((longlong)iVar2 * 0x59999980) >> 0x20) * 2;
        }
        else {
          iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x46666680) >> 0x20) * 2;
          if ((int)local_1c < 0) {
            iVar1 = 0x40000000 << (-local_1c & 0xff);
            if (iVar1 <= iVar5) {
              iVar5 = iVar1;
            }
LAB_0003601c:
            iVar5 = iVar5 >> (-local_1c & 0xff);
          }
          else {
            iVar1 = 0x40000000 >> (local_1c & 0xff);
            if (iVar1 <= iVar5) {
              iVar5 = iVar1;
            }
            if (local_1c == 0) goto LAB_0003601c;
            iVar5 = iVar5 << (local_1c & 0xff);
          }
          iVar1 = 0x36666680;
          if (0x36666680 < iVar5) {
            iVar1 = iVar5;
          }
          if ((0x40000000 < iVar5 && iVar2 < 0x40000000) ||
             (0x40000000 < iVar2 && iVar5 < 0x40000000)) goto LAB_0003604c;
LAB_000361a2:
          if ((iVar2 <= iVar1 || 0x3fffffff < iVar2) && (iVar1 <= iVar2 || iVar2 < 0x40000001))
          goto LAB_00036050;
          iVar2 = (int)((ulonglong)((longlong)iVar1 * 0x13333340) >> 0x20) * 2 +
                  (int)((ulonglong)((longlong)iVar2 * 0x6ccccd00) >> 0x20) * 2;
        }
        iVar5 = 0x49999980;
        if (iVar2 < 0x49999981) {
          iVar5 = iVar2;
        }
        if (iVar5 < 0x36666666) {
          iVar5 = 0x36666666;
        }
        *(int *)(param_2 + 0x3c) = iVar5;
        *(undefined4 *)(param_2 + 0x40) = 1;
        goto LAB_0003609e;
      }
    }
  }
  iVar5 = 0x40000000;
  *(undefined4 *)(param_2 + 0x3c) = 0x40000000;
  *(undefined4 *)(param_2 + 0x40) = 1;
LAB_0003609e:
  *param_6 = ((int)((ulonglong)((longlong)(*param_5 << 0x11) * (longlong)iVar5) >> 0x20) << 1) >>
             0x10;
  *(int *)(param_2 + 0x34) = *param_5;
  *(undefined4 *)(param_2 + 0x38) = 0xffffffff;
  return;
}
