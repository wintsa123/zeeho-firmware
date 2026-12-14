// 功能：把相对 jiffies 四舍五入到整秒边界后返回
// 名称：__round_jiffies_relative
// 地址：0xc0443cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int __round_jiffies_relative(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  param_2 = param_2 * 3;
  uVar1 = param_1 + -30000 + param_2;
  uVar2 = uVar1 % 100;
  if (0x18 < uVar2) {
    uVar1 = uVar1 + 100;
  }
  iVar3 = uVar1 - uVar2;
  if ((param_2 + -30000) - iVar3 < 0) {
    param_1 = iVar3 - (param_2 + -30000);
  }
  return param_1;
}
