// 功能：将调用转交给 mount_single。
// 名称：debug_mount
// 地址：0xc04ec844
// 组件：Linux
// 反编译器：Ghidra 12.2

void debug_mount(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mount_single(param_1,param_2,param_4,0xc04ecd01);
  return;
}
