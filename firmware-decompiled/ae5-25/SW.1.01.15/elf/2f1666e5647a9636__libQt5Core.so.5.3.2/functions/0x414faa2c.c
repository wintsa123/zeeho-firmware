// 功能：功能未能确认。
// 名称：FUN_414faa2c
// 地址：0x414faa2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414faa2c(float param_1)

{
  float fVar1;

  fVar1 = -1.0;
  if (0.0 <= param_1) {
    fVar1 = 1.0;
  }
  return (int)(fVar1 * param_1) * -0x55555555;
}
