// 功能：功能未能确认；可见对 CsrMblkGetLength 的调用。
// 名称：L2CA_MULTICAST_REQ_TSizeof
// 地址：0x22f414
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MULTICAST_REQ_TSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrMblkGetLength(*(undefined4 *)(param_1 + 0x14));
    iVar2 = iVar2 + 0x1a;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
