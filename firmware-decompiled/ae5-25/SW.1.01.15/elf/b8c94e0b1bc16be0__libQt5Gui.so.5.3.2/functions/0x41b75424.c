// 功能：功能未能确认；可见对 QBezier::fromPoints、QBezier::addToPolygon 的调用。
// 名称：FUN_41b75424
// 地址：0x41b75424
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75424(int param_1,QPointF *param_2,QPointF *param_3,QPointF *param_4)

{
  int iVar1;
  undefined4 local_3c;
  QBezier aQStack_38 [36];

  QBezier::fromPoints(aQStack_38,
                      (QPointF *)
                      (*(int *)(param_1 + 0x14) + (*(int *)(param_1 + 0x10) + 0x1fffffff) * 8),
                      param_2,param_3,param_4);
  QBezier::addToPolygon(aQStack_38,(QDataBuffer *)(param_1 + 0xc),*(float *)(param_1 + 0xa0));
  FUN_41b75c18(param_1,*(undefined4 *)(param_1 + 0x10));
  for (iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
    local_3c = 1;
    FUN_41b75c3e(param_1,&local_3c);
  }
  return;
}
