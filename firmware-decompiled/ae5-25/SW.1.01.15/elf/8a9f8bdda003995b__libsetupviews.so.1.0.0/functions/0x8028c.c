// 功能：功能未能确认。
// 名称：SetFixedXY
// 地址：0x8028c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcCalibrationCalc::SetFixedXY(int, float, float) */

void __thiscall
TcCalibrationCalc::SetFixedXY(TcCalibrationCalc *this,int param_1,float param_2,float param_3)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x14);
  *(float *)(*(int *)(this + 0xc) + param_1 * 4) = param_2 / *(float *)(this + 4);
  *(float *)(iVar1 + param_1 * 4) = param_3 / *(float *)this;
  return;
}
