// 功能：判断字节是否为 ASCII 数字（0-9），是返回1否则0。
// 名称：aws_isdigit
// 地址：0x55f7c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_isdigit(byte param_1)

{
  undefined1 uVar1;

  if ((param_1 < 0x30) || (0x39 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
