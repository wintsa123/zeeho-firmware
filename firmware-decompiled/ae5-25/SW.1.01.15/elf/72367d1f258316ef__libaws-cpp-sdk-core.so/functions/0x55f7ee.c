// 功能：判断字节是否为 ASCII 十六进制字符（数字、a-f、A-F），是返回1否则0。
// 名称：aws_isxdigit
// 地址：0x55f7ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_isxdigit(byte param_1)

{
  undefined1 uVar1;

  if ((((param_1 < 0x30) || (0x39 < param_1)) && ((param_1 < 0x61 || (0x66 < param_1)))) &&
     ((param_1 < 0x41 || (0x46 < param_1)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
