// 功能：功能未能确认；可见对 MCB_FindProtocol 的调用。
// 名称：MCB_GetPhandle
// 地址：0x26f1d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_GetPhandle(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = MCB_FindProtocol();
  if (iVar3 == 0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = *(undefined2 *)(iVar3 + 4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
