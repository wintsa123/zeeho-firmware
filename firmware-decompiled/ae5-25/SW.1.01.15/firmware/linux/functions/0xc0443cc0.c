// 功能：把绝对 jiffies 四舍五入到整秒对齐边界，减少定时器唤醒聚集
// 名称：__round_jiffies
// 地址：0xc0443cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __round_jiffies(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_1 + param_2 * 3;
  uVar2 = uVar1 % 100;
  if (0x18 < uVar2) {
    uVar1 = uVar1 + 100;
  }
  iVar3 = uVar1 - uVar2;
  if ((param_2 * 3 + -30000) - iVar3 < 0) {
    param_1 = iVar3 + param_2 * -3;
  }
  return param_1;
}
