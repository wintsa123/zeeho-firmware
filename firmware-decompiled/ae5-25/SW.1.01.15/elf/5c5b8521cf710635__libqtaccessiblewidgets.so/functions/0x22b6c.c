// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000240c0、FUN_0001e79c、QAbstractItemView::model、QVariant::QVariant、QVariant::~QVariant，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b6c
// 地址：0x22b6c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00022b6c(int param_1,undefined4 param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iStack_28;
  undefined4 uStack_24;
  QString *pQStack_20;
  undefined4 uStack_1c;

  iStack_28 = param_1;
  uStack_24 = param_2;
  pQStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_000240c0(param_1 + 0x14);
  if (iVar1 << 0x1e < 0) {
    FUN_0001e79c(param_1 + 0xc);
    piVar2 = (int *)QAbstractItemView::model();
    pcVar3 = *(code **)(*piVar2 + 0x4c);
    QVariant::QVariant((QVariant *)&iStack_28,param_3);
    (*pcVar3)(piVar2,param_1 + 0x14,&iStack_28,2);
    QVariant::~QVariant((QVariant *)&iStack_28);
  }
  return;
}
