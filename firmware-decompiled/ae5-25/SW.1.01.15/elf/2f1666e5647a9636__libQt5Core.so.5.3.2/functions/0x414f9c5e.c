// 功能：QEasingCurve：设置 Period。
// 名称：setPeriod
// 地址：0x414f9c5e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::setPeriod(float) */

void __thiscall QEasingCurve::setPeriod(QEasingCurve *this,float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)this;
  if (puVar2[1] == 0) {
    uVar1 = FUN_414f9aa4(*puVar2);
    puVar2[1] = uVar1;
  }
  *(float *)(*(int *)(*(int *)this + 4) + 8) = param_1;
  return;
}
