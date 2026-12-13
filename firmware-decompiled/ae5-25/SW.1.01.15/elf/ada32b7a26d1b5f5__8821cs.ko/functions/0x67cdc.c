// 功能：功能未能确认；可见对 skb_clone 的调用。
// 名称：_rtw_skb_clone
// 地址：0x67cdc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_skb_clone(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;

  uVar1 = 0x2080020;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) == 0) {
    uVar1 = 0x24000c0;
  }
  uStack_8 = param_4;
  skb_clone(param_1,uVar1);
  return;
}
