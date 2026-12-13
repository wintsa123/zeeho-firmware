// 功能：功能未能确认；可见返回表达式 uVar1 ^ 1。
// 名称：FUN_00022632
// 地址：0x22632
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_00022632(int param_1)

{
  uint uVar1;

  if ((param_1 - 9U & 0xffff) < 0x18) {
    uVar1 = ~(0x800013U >> (param_1 - 9U & 0xff)) & 1;
  }
  else {
    uVar1 = 1;
  }
  return uVar1 ^ 1;
}
