// 功能：swap::speedTurnTo6AR9()：speedTurn 的 6AR9 化油器车型变体，分段阈值增加 0x7d1 一档（该档加 0xaa），其余换算与限幅逻辑相同。
// 名称：speedTurnTo6AR9
// 地址：0x3eff4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::speedTurnTo6AR9(int, int) */

int swap::speedTurnTo6AR9(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 4) {
    iVar1 = 0;
  }
  else if (param_1 < 0x15f) {
    iVar1 = param_1 + param_1 / 10;
  }
  else if (param_1 < 0x579) {
    iVar1 = param_1 + 0x28;
  }
  else if (param_1 < 0x709) {
    iVar1 = param_1 + 0x3c;
  }
  else if (param_1 < 0x7d1) {
    iVar1 = param_1 + 100;
  }
  else if (param_1 < 0xb4b) {
    iVar1 = param_1 + 0xaa;
  }
  else {
    iVar1 = 3000;
  }
  if (param_2 == 0) {
    iVar1 = scaleDown10ToUp(iVar1);
    if (0x12a < iVar1) {
      iVar1 = 299;
    }
  }
  else {
    iVar1 = scaleDown10ToUp((uint)(iVar1 * 0x26d) / 1000);
    if (0xb9 < iVar1) {
      iVar1 = 0xba;
    }
  }
  return iVar1;
}
