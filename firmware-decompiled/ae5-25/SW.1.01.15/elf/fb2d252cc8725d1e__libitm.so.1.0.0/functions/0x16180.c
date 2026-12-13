// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_cxa_end_catch
// 地址：0x16180
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_cxa_end_catch(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)(*piVar1 + 0xf0) = *(int *)(*piVar1 + 0xf0) + -1;
  __cxa_end_catch();
  return;
}
