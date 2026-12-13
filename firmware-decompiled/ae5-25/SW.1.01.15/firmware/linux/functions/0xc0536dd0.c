// 功能：将调用转交给 prandom_bytes_state。
// 名称：prandom_bytes
// 地址：0xc0536dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void prandom_bytes(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  prandom_bytes_state(&DAT_c081d0f4,param_1,param_2,param_1,param_4);
  return;
}
