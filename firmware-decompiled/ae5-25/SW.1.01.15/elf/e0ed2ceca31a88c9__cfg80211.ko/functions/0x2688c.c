// 功能：实现 nl80211_build_scan_msg：解析输入并执行相应处理流程；调用 __alloc_skb、FUN_00023b10、kfree_skb，根据条件分支处理，返回处理结果。
// 名称：nl80211_build_scan_msg
// 地址：0x2688c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_build_scan_msg(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff,param_4);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    if (param_3 == 0) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x23;
    }
    iVar2 = FUN_00023b10(iVar1,param_1,param_2,uVar3);
    if (iVar2 < 0) {
      iVar4 = 0;
      kfree_skb(iVar1);
    }
  }
  return iVar4;
}
