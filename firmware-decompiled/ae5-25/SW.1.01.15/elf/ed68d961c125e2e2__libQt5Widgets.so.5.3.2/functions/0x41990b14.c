// 功能：QPixmapColorizeFilter：设置 Strength。
// 名称：setStrength
// 地址：0x41990b14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapColorizeFilter::setStrength(float) */

void __thiscall QPixmapColorizeFilter::setStrength(QPixmapColorizeFilter *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;

  iVar1 = *(int *)(this + 4);
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  else if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  *(float *)(iVar1 + 0x54) = param_1;
  if (param_1 < 0.0) {
    fVar3 = -param_1;
  }
  else {
    fVar3 = param_1;
  }
  fVar2 = param_1 - 1.0;
  *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfe | 1e-05 < fVar3;
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfd | (1e-05 < fVar2) << 1;
  return;
}
