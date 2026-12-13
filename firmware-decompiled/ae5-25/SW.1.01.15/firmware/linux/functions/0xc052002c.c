// 功能：功能未能确认；可见对 round_jiffies_up 的调用。
// 名称：blk_rq_timeout
// 地址：0xc052002c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_rq_timeout(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = round_jiffies_up(0xffff8cc4);
  uVar2 = uVar1 & (int)(uVar1 - param_1) >> 0x20;
  if (uVar1 < param_1) {
    uVar2 = param_1;
  }
  return uVar2;
}
