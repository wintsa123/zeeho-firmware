// 功能：swap::speedTurn()：把原始速度值按分段曲线换算为仪表显示速度：<4 取 0，<0x15f 加 10%，<0x579 加 40，<0x709 加 60，<0xb4b 加 100，否则 3000；参数 0 时再除以 10 并限幅 299，否则按 mph 系数 0x26d/1000 换算后限幅 186。
// 名称：speedTurn
// 地址：0x3ef7c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::speedTurn(int, int) */

int swap::speedTurn(int param_1,int param_2)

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
  else if (param_1 < 0xb4b) {
    iVar1 = param_1 + 100;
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
