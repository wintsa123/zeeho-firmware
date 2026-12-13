// 功能：将调用转交给 kfree。
// 名称：devinfo_seq_stop
// 地址：0xc059e3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void devinfo_seq_stop(undefined4 param_1,undefined4 param_2)

{
  kfree(param_2);
  return;
}
