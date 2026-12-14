// 功能：判断字符是否为十进制数字、加号或减号，供 JSON 数值词法扫描识别起始字符。
// 名称：FUN_003699f0
// 地址：0x3699f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003699f0(undefined4 param_1,byte param_2)

{
  undefined4 uVar1;

  if (((param_2 - 0x30 < 10) || (param_2 == 0x2b)) || (param_2 == 0x2d)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
