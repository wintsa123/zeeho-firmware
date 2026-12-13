// 功能：功能未能确认；检查 uVar1 与掩码 0x8000 按位与的结果是否为零。
// 名称：BKV_JumpToBlock
// 地址：0x282d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_JumpToBlock(int *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;

  iVar2 = __stack_chk_guard;
  if (*param_1 == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
LAB_00282d94:
    if (uVar4 < *(ushort *)(param_1 + 1) && uVar5 < param_2) {
      while (uVar1 = *(ushort *)(*param_1 + uVar4 * 2), uVar1 != 0xff00) {
        if ((uVar1 & 0x8000) != 0) {
          uVar5 = uVar5 + 1 & 0xffff;
          uVar4 = uVar4 + 1 & 0xffff;
          goto LAB_00282d94;
        }
        if ((uVar1 & 0x400) == 0) {
          sVar6 = 1;
        }
        else {
          sVar6 = 2;
        }
        if ((uVar1 & 0x300) == 0x300) {
          sVar3 = 2;
        }
        else {
          sVar3 = 1;
        }
        uVar4 = (int)sVar3 * (int)sVar6 + (uVar4 + 1 & 0xffff) & 0xffff;
        if (*(ushort *)(param_1 + 1) <= uVar4 || param_2 <= uVar5) goto LAB_00282de4;
      }
      uVar4 = uVar4 + 1 & 0xffff;
      goto LAB_00282d94;
    }
  }
LAB_00282de4:
  if (uVar5 == param_2) {
    *(short *)((int)param_1 + 6) = (short)uVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5 == param_2);
  }
  return;
}
