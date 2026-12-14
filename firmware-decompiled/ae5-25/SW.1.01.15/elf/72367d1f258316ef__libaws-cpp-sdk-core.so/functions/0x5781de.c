// 功能：安全累加并截断长度：计算 param_1+param_2，若超过 param_3 则返回 param_3
// 名称：FUN_005781de
// 地址：0x5781de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_005781de(int param_1,int param_2,uint param_3)

{
  uint local_c;

  local_c = param_2 + param_1;
  if (param_3 < local_c) {
    local_c = param_3;
  }
  return local_c;
}
