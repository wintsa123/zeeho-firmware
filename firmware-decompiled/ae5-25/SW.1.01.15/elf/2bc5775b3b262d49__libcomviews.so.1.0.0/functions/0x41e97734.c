// 功能：功能未能确认；可见对 QMap、BaseControlPrivate::refreshStreamTypeVolumes 的调用。
// 名称：refreshStreamTypeVolumesSlot
// 地址：0x41e97734
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::refreshStreamTypeVolumesSlot(QMap<QString, int>) */

void BaseControl::refreshStreamTypeVolumesSlot(int param_1,QMap *param_2,undefined4 param_3)

{
  BaseControlPrivate *pBVar1;
  QMap *pQStack_14;
  undefined4 uStack_10;

  pBVar1 = *(BaseControlPrivate **)(param_1 + 8);
  pQStack_14 = param_2;
  uStack_10 = param_3;
  QMap<QString,int>::QMap((QMap<QString,int> *)&pQStack_14,param_2);
  BaseControlPrivate::refreshStreamTypeVolumes(pBVar1,(QMap<QString,int> *)&pQStack_14);
  QMap<QString,int>::~QMap((QMap<QString,int> *)&pQStack_14);
  return;
}
