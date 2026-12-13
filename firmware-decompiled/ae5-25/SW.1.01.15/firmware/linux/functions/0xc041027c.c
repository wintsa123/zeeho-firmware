// 功能：功能未能确认；可见对 do_undefinstr 的调用。
// 名称：__und_fault
// 地址：0xc041027c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __und_fault(int param_1,int param_2)

{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - param_2;
  do_undefinstr();
  return;
}
