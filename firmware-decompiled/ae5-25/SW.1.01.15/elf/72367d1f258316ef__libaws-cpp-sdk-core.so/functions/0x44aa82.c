// 功能：带溢出检测的无符号 32 位加法：两数相加不溢出时写出和并返回 0，否则抛出错误 5
// 名称：FUN_0044aa82
// 地址：0x44aa82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044aa82(uint param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_1 <= ~param_2)) {
    *param_3 = param_1 + param_2;
    return 0;
  }
  uVar1 = FUN_0044a998(5);
  return uVar1;
}
