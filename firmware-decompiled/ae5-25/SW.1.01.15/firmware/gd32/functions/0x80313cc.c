// 功能：定时器 14 回调，依次把索引 4 和 0 的标志设置为 1，再调用 0x802ee84 提交。
// 名称：FUN_080313cc
// 地址：0x80313cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080313cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0802ef24(4,1,param_3,param_4,param_4);
  FUN_0802ef24(0,1);
  FUN_0802ee84(1);
  return;
}
