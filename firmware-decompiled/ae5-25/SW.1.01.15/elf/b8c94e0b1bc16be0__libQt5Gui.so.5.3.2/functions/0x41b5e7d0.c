// 功能：实现 qt_isExtendedRadialGradient：检查条件或比较数据并返回判断结果；调用 QBrush::gradient、QRadialGradient::focalRadius、QRadialGradient::focalPoint、QRadialGradient::center、QRadialGradient::radius，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qt_isExtendedRadialGradient
// 地址：0x41b5e7d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_isExtendedRadialGradient(QBrush const&) */

undefined4 qt_isExtendedRadialGradient(QBrush *param_1)

{
  QRadialGradient *this;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;

  if (*(int *)(*(int *)param_1 + 4) == 0x10) {
    this = (QRadialGradient *)QBrush::gradient(param_1);
    fVar2 = (float)QRadialGradient::focalRadius(this);
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    if (1e-05 < fVar2) {
      uVar1 = 1;
    }
    else {
      uVar5 = QRadialGradient::focalPoint(this);
      uVar6 = QRadialGradient::center(this);
      fVar2 = (float)uVar5 - (float)uVar6;
      fVar7 = (float)((ulonglong)uVar5 >> 0x20) - (float)((ulonglong)uVar6 >> 0x20);
      fVar3 = (float)QRadialGradient::radius(this);
      fVar4 = (float)QRadialGradient::radius(this);
      if (fVar3 * fVar4 < fVar7 * fVar7 + fVar2 * fVar2) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
