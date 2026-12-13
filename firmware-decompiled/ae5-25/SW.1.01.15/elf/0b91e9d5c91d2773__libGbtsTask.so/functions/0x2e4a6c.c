// 功能：功能未能确认；检查 uVar4 与掩码 0x200 按位与的结果是否为零。
// 名称：CsrBtGattConnInstFindPeripheralPriority
// 地址：0x2e4a6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstFindPeripheralPriority(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  if ((*(short *)(param_1 + 8) != 10) || (*(int *)(param_1 + 0x24) == 0)) goto LAB_002e4a82;
  if (((*(ushort *)(param_1 + 0x18) & 0x1f) >> 2 == 4) || (2 < *(byte *)(param_2 + 1))) {
LAB_002e4ac6:
    bVar1 = false;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x1c);
    if ((uVar4 & 0x201) == 0x201) {
      bVar3 = 3;
    }
    else {
      if (-1 < (int)(uVar4 << 0x1f)) {
        if ((uVar4 & 0x200) != 0) {
          bVar3 = 1;
          goto LAB_002e4ab8;
        }
        bVar1 = false;
        goto LAB_002e4ac8;
      }
      bVar3 = 2;
LAB_002e4ab8:
      if (bVar3 <= *(byte *)(param_2 + 1)) goto LAB_002e4ac6;
    }
    *(byte *)(param_2 + 1) = bVar3;
    bVar1 = true;
    param_2[2] = *(int *)(param_1 + 0x24);
  }
LAB_002e4ac8:
  if (*param_2 == 0) {
    iVar5 = *(int *)(param_1 + 0x24);
    *param_2 = param_1;
    param_2[2] = iVar5;
  }
  else if (((*(ushort *)(*param_2 + 0x18) & 0x1f) >> 2 != 4) &&
          (((*(ushort *)(param_1 + 0x18) & 0x1f) >> 2 == 4 || (bVar1)))) {
    *param_2 = param_1;
  }
LAB_002e4a82:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
