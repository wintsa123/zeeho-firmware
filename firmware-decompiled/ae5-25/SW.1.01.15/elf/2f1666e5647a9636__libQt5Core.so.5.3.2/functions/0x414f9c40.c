// 功能：QEasingCurve：设置 Amplitude。
// 名称：setAmplitude
// 地址：0x414f9c40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::setAmplitude(float) */

void __thiscall QEasingCurve::setAmplitude(QEasingCurve *this,float param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)this;
  if (puVar2[1] == 0) {
    uVar1 = FUN_414f9aa4(*puVar2);
    puVar2[1] = uVar1;
  }
  *(float *)(*(int *)(*(int *)this + 4) + 0xc) = param_1;
  return;
}
