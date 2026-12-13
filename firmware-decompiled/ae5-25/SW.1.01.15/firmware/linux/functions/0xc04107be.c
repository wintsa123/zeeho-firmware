// 功能：将调用转交给 __und_fault，不传入参数。
// 名称：__und_usr_fault_32
// 地址：0xc04107be
// 组件：Linux
// 反编译器：Ghidra 12.2

void __und_usr_fault_32(void)

{
  __und_fault();
  return;
}
