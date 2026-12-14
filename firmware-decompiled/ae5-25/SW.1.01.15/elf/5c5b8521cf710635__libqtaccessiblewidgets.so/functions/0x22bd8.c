// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001e79c、QAbstractItemView::model、QVariant::toString、FUN_0001b912、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022bd8
// 地址：0x22bd8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_00022bd8(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int local_34;
  QVariant aQStack_30 [20];

  FUN_0001e79c(param_2 + 4);
  piVar1 = (int *)QAbstractItemView::model();
  *param_1 = (int)&QArrayData::shared_null;
  if (param_3 == 0) {
    (**(code **)(*piVar1 + 0x50))
              (aQStack_30,piVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0xb)
    ;
    QVariant::toString();
    iVar2 = *param_1;
    *param_1 = local_34;
    local_34 = iVar2;
    FUN_0001b912(&local_34);
    QVariant::~QVariant(aQStack_30);
    if (*(int *)(*param_1 + 4) != 0) {
      return param_1;
    }
    (**(code **)(*piVar1 + 0x50))
              (aQStack_30,piVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0);
    QVariant::toString();
    iVar2 = *param_1;
    *param_1 = local_34;
    local_34 = iVar2;
    FUN_0001b912(&local_34);
  }
  else {
    if (param_3 != 1) {
      return param_1;
    }
    (**(code **)(*piVar1 + 0x50))
              (aQStack_30,piVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),0xc)
    ;
    QVariant::toString();
    iVar2 = *param_1;
    *param_1 = local_34;
    local_34 = iVar2;
    FUN_0001b912(&local_34);
  }
  QVariant::~QVariant(aQStack_30);
  return param_1;
}
