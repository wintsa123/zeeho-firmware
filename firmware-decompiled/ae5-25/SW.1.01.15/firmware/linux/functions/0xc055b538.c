// 功能：功能未能确认；可见对 console_lock、__do_SAK 的调用。
// 名称：vc_SAK
// 地址：0xc055b538
// 组件：Linux
// 反编译器：Ghidra 12.2

void vc_SAK(int param_1)

{
  int iVar1;

  console_lock();
  iVar1 = *(int *)(param_1 + -4);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x4c) != 0) {
      __do_SAK();
    }
    reset_vc(iVar1);
  }
  console_unlock();
  return;
}
