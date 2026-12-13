// 功能：功能未能确认；可见释放内存的操作。
// 名称：MCB_RetryCidFifoPop
// 地址：0x26f314
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_RetryCidFifoPop(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = mcb._132_4_;
  uVar3 = 0;
  if (mcb._132_4_ != 0) {
    uVar3 = *(undefined2 *)(mcb._132_4_ + 4);
    mcb._132_4_ = *(undefined4 *)mcb._132_4_;
    CsrPmemFree(uVar1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
