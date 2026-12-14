// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b4f84、QBrush::QBrush、FUN_418a9372、FUN_418aafc0、QPainterPath::isEmpty，操作全局量 LAB_418ab80c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ab75c
// 地址：0x418ab75c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ab75c(int param_1,QPainterPath *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_50;
  QBrush aQStack_4c [4];
  QBrush aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar1 = FUN_418b4f84();
  if (iVar1 == 0) {
    QBrush::QBrush((QBrush *)&local_50);
  }
  else {
    QBrush::QBrush((QBrush *)&local_50,(QBrush *)(*(int *)(param_1 + 0x20) + 4));
  }
  if (*(int *)(local_50 + 4) == 0) {
    QBrush::operator=((QBrush *)&local_50,(QBrush *)(param_1 + 4));
    if (*(int *)(local_50 + 4) == 0) goto LAB_418ab80c;
  }
  iVar1 = FUN_418b4f84(param_1);
  if (iVar1 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30);
  }
  FUN_418a9372(&local_38,param_1,param_3,uVar3);
  FUN_418aafc0(aQStack_4c,param_1,local_38,uStack_34,uStack_30,uStack_2c);
  iVar1 = QPainterPath::isEmpty();
  if (iVar1 == 0) {
    uVar2 = QPainter::renderHints();
    QPainter::setRenderHint(param_2,1);
    QPainter::fillPath(param_2,aQStack_4c);
    QPainter::setRenderHint(param_2,1,uVar2 & 1);
  }
  else {
    FUN_418a9372(aQStack_48,param_1,param_3,uVar3);
    QPainter::fillRect((QRect *)param_2,aQStack_48);
  }
  QPainterPath::~QPainterPath((QPainterPath *)aQStack_4c);
LAB_418ab80c:
  FUN_418ab448(param_1,param_2,param_3,*param_4,param_4[1]);
  QBrush::~QBrush((QBrush *)&local_50);
  return;
}
