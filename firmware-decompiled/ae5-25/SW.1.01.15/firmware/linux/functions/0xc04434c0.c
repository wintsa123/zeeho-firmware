// 功能：把毫秒数按 HZ 换算成 jiffies，并处理除零/溢出边界
// 名称：__msecs_to_jiffies
// 地址：0xc04434c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __msecs_to_jiffies(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = 0x3ffffffe;
  }
  else {
    uVar1 = (param_1 + 9U) / 10;
  }
  return uVar1;
}
