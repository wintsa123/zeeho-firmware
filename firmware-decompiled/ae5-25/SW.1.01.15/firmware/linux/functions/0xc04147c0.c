// 功能：功能未能确认；可见对 coprocessor_movefromRt、do_PrefetchAbort 的调用。
// 名称：v7_pabort
// 地址：0xc04147c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void v7_pabort(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;

  uVar1 = coprocessor_movefromRt(0xf,0,2,in_cr6,in_cr0);
  uVar2 = coprocessor_movefromRt(0xf,0,1,in_cr5,in_cr0);
  do_PrefetchAbort(uVar1,uVar2);
  return;
}
