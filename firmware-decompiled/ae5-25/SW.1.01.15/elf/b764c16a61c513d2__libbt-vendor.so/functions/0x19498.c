// 功能：功能未能确认；可见对 skb_get_data_length 的调用。
// 名称：skb_trim
// 地址：0x19498
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 skb_trim(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = skb_get_data_length();
  uVar2 = iVar1 - param_2;
  if ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) < uVar2) {
    return 0;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uVar2;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - uVar2;
  return 1;
}
