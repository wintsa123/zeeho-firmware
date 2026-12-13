// 功能：判断是否为 module_address。
// 名称：is_module_address
// 地址：0xc0455104
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_module_address(void)

{
  int iVar1;

  iVar1 = __module_address();
  return iVar1 != 0;
}
