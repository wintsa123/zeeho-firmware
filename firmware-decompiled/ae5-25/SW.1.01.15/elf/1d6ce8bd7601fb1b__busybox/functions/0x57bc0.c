// 功能：功能未能确认；可见将 0xffffffff 写入 iVar4 偏移 4 处的操作。
// 名称：FUN_00057bc0
// 地址：0x57bc0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00057bc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_000887b0();
  if (iVar1 < 0) {
    if (param_1 != 0) {
      FUN_00055788(param_1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("can\'t fork: %m");
  }
  if (iVar1 == 0) {
    *(undefined4 *)(DAT_000d9a5c + 0x1d8) = 0;
    FUN_00055f80(param_1,param_2,param_3);
  }
  else if (param_1 == 0) {
    do {
      if (DAT_000d9bb8 == 0) break;
      iVar2 = FUN_000578e0(0);
    } while (0 < iVar2);
    DAT_000d9bb8 = DAT_000d9bb8 + 1;
  }
  else {
    if (param_3 != 2) {
      if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1e) < 0) {
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar2 = iVar1;
        }
        else {
          iVar2 = **(int **)(param_1 + 0xc);
        }
        FUN_0009eef4(iVar1,iVar2);
      }
      if (param_3 == 1) {
        *(int *)(DAT_000d9a5c + 0x1e8) = iVar1;
        FUN_00053b2c(param_1,1);
      }
    }
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar2 + 1;
    iVar2 = iVar2 * 0xc;
    iVar4 = *(int *)(param_1 + 0xc) + iVar2;
    *(int *)(*(int *)(param_1 + 0xc) + iVar2) = iVar1;
    *(undefined4 *)(iVar4 + 4) = 0xffffffff;
    *(int *)(iVar4 + 8) = DAT_000d9a5c + 0x3c;
    iVar2 = DAT_000d9ac4;
    if ((DAT_000d9b30 != 0) && (param_2 != 0)) {
      DAT_000d9b84 = *(undefined4 *)(DAT_000d9ac4 + 4);
      FUN_00056f60(param_2);
      uVar3 = FUN_00097514(*(undefined4 *)(iVar2 + 4));
      *(undefined4 *)(iVar4 + 8) = uVar3;
    }
  }
  return iVar1;
}
