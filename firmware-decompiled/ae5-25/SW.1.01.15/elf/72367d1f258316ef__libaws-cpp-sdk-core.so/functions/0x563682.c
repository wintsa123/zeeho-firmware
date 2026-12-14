// 功能：返回两个无符号数中的较小值。
// 名称：FUN_00563682
// 地址：0x563682
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00563682(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
