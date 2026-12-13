// 功能：将调用转交给 FUN_000158a4。
// 名称：FUN_000158cc
// 地址：0x158cc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000158cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_000158a4(param_1,param_2,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x1c));
  return;
}
