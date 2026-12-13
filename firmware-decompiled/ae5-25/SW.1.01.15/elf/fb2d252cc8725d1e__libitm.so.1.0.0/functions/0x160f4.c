// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_cxa_allocate_exception
// 地址：0x160f4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 _ITM_cxa_allocate_exception(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar1 = __cxa_allocate_exception();
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001413c(*puVar2,uVar1,&LAB_000160e8_1);
  return uVar1;
}
