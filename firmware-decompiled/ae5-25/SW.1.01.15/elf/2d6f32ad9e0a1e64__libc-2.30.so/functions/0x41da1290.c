// 功能：功能未能确认；可见对 coprocessor_loadlong、sigprocmask 的调用。
// 名称：setcontext
// 地址：0x41da1290
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 setcontext(int param_1)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  if ((_DAT_41e65054 & 0x200) != 0) {
    coprocessor_loadlong(1,in_cr10,param_1 + 300);
    coprocessor_loadlong(1,in_cr11,param_1 + 0x134);
    coprocessor_loadlong(1,in_cr12,param_1 + 0x13c);
    coprocessor_loadlong(1,in_cr13,param_1 + 0x144);
    coprocessor_loadlong(1,in_cr14,param_1 + 0x14c);
    coprocessor_loadlong(1,in_cr15,param_1 + 0x154);
  }
  sigprocmask(2,(sigset_t *)(param_1 + 0x68),(sigset_t *)0x0);
  return *(undefined8 *)(param_1 + 0x20);
}
