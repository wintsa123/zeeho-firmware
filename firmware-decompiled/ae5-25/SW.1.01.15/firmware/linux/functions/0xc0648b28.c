// 功能：功能未能确认；可见对 __alloc_skb、ctrl_fill_info 的调用。
// 名称：ctrl_build_family_msg
// 地址：0xc0648b28
// 组件：Linux
// 反编译器：Ghidra 12.2

int ctrl_build_family_msg
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  iVar3 = -0x69;
  if (iVar1 != 0) {
    iVar2 = ctrl_fill_info(param_1,param_2,param_3,0,iVar1,param_4);
    iVar3 = iVar1;
    if (iVar2 < 0) {
      kfree_skb(iVar1);
      return iVar2;
    }
  }
  return iVar3;
}
