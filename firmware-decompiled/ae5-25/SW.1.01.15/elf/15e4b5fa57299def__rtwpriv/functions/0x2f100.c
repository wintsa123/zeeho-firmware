// 功能：功能未能确认。
// 名称：FUN_0002f100
// 地址：0x2f100
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

bool FUN_0002f100(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  if (DAT_0003ef00 < param_2) {
    uVar2 = ~DAT_0003ef20;
    uVar1 = param_2 + DAT_0003ef20 & uVar2;
    if ((param_3 + DAT_0003ef20 & uVar2) <= uVar1) {
      return (param_4 + DAT_0003ef20 + param_3 & uVar2) < uVar1;
    }
  }
  return true;
}
