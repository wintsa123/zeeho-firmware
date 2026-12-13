// 功能：功能未能确认；可见对 coprocessor_movefromRt、do_DataAbort 的调用。
// 名称：v7_early_abort
// 地址：0xc04147a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_early_abort(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;

  uVar2 = coprocessor_movefromRt(0xf,0,0,in_cr5,in_cr0);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr6,in_cr0);
  do_DataAbort(uVar1,uVar2);
  return;
}
