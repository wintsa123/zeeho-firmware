// 功能：将调用转交给 __wake_up_sync_key。
// 名称：__wake_up_parent
// 地址：0xc0420e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_parent(undefined4 param_1,int param_2)

{
  __wake_up_sync_key(*(int *)(param_2 + 0x338) + 0x14,1,1,param_1);
  return;
}
