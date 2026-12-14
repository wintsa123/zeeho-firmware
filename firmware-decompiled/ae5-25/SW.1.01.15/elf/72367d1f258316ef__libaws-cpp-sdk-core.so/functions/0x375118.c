// 功能：判断两个字符是否均为空格，用于签名规范化时合并连续空格的比较器。
// 名称：FUN_00375118
// 地址：0x375118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00375118(undefined4 param_1,char param_2,char param_3)

{
  undefined4 uVar1;

  if ((param_2 == param_3) && (param_2 == ' ')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
