// 功能：功能未能确认；可见对 __netdev_alloc_skb 的调用。
// 名称：_rtw_skb_alloc
// 地址：0x67c6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_alloc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  uVar1 = 0x24000c0;
  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    uVar1 = 0x2080020;
  }
  __netdev_alloc_skb(0,param_1,uVar1);
  return;
}
