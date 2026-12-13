// 功能：使用掩码 0x7e0 提取并返回指定位。
// 名称：FUN_41af4e54
// 地址：0x41af4e54
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41af4e54(uint param_1)

{
  return param_1 >> 8 & 0xf800 | (param_1 & 0xff) >> 3 | param_1 >> 5 & 0x7e0;
}
