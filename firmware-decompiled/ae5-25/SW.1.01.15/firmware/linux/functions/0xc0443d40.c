// 功能：对绝对 jiffies 做整秒对齐（带固定相位偏移）并返回
// 名称：round_jiffies
// 地址：0xc0443d40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 round_jiffies(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 % 100;
  if (uVar2 < 0x19) {
    uVar2 = param_1 - uVar2;
  }
  else {
    uVar2 = (param_1 + 100) - uVar2;
  }
  uVar1 = param_1 & ~((int)(-30000 - uVar2) >> 0x20);
  if ((int)(-30000 - uVar2) < 0) {
    uVar1 = uVar2;
  }
  return CONCAT44(param_1 * 0x51eb851f,uVar1);
}
