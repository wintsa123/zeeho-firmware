// 功能：对相对 jiffies 做整秒对齐，供节流定时器使用
// 名称：round_jiffies_relative
// 地址：0xc0443d78
// 组件：Linux
// 反编译器：Ghidra 12.2

int round_jiffies_relative(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = param_1 - 30000;
  uVar2 = uVar1 % 100;
  if (0x18 < uVar2) {
    uVar1 = param_1 - 0x74cc;
  }
  iVar3 = uVar1 - uVar2;
  if (-30000 - iVar3 < 0) {
    param_1 = iVar3 + 30000;
  }
  return param_1;
}
