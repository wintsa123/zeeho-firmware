// 功能：通过过程链接表转发对 lh_num_items 的调用。
// 名称：lh_num_items
// 地址：0xe8e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong lh_num_items(_LHASH *lh)

{
  ulong uVar1;

  uVar1 = lh_num_items(lh);
  return uVar1;
}
