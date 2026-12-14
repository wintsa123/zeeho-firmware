// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::gradient、QGradient::coordinateMode、QBrush::QBrush、QBrush::~QBrush、operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b86324
// 地址：0x41b86324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b86324(int param_1,undefined4 param_2,undefined4 param_3)

{
  QGradient *pQVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  bVar5 = *(int *)(*(int *)(param_1 + 8) + 0xec) == 1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  pQVar1 = (QGradient *)QBrush::gradient((QBrush *)(*(int *)(param_1 + 8) + 0x24));
  if ((pQVar1 != (QGradient *)0x0) && (iVar2 = QGradient::coordinateMode(pQVar1), 0 < iVar2)) {
    bVar5 = true;
  }
  QBrush::QBrush((QBrush *)&uStack_1c,(QBrush *)(*(int *)(*(int *)(param_1 + 8) + 0x20) + 8));
  pQVar1 = (QGradient *)QBrush::gradient((QBrush *)&uStack_1c);
  QBrush::~QBrush((QBrush *)&uStack_1c);
  if (((pQVar1 != (QGradient *)0x0) && (iVar2 = QGradient::coordinateMode(pQVar1), 0 < iVar2)) ||
     (bVar5)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x60) + 200))();
    if (-1 < iVar2 << 0x1f) {
      if (*(int *)(param_1 + 0x60) != *(int *)(param_1 + 0x5c)) {
        if (*(int *)(param_1 + 0x5c) == 0) {
          pvVar3 = operator_new(0x18);
          FUN_41b70b98(pvVar3,*(undefined4 *)(param_1 + 0x60));
          *(void **)(param_1 + 0x5c) = pvVar3;
        }
        piVar4 = *(int **)(param_1 + 0x5c);
        iVar2 = *piVar4;
        *(int **)(param_1 + 0x60) = piVar4;
        (**(code **)(iVar2 + 0xb4))(piVar4,*(undefined4 *)(param_1 + 8));
      }
    }
  }
  else if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14);
  }
  return;
}
