// 功能：功能未能确认；可见返回表达式 uVar1 < 10。
// 名称：FUN_00023e58
// 地址：0x23e58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00023e58(void)

{
  uint uVar1;

  uVar1 = FUN_00023e0c();
  return uVar1 < 10;
}
