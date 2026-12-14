// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QString::replace、QStackTextEngine::QStackTextEngine、FUN_41954104、QTextLayout::~QTextLayout，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4195b062
// 地址：0x4195b062
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4195b062(int param_1)

{
  int iVar1;
  QGraphicsItem *this;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_28f0;
  QStackTextEngine *apQStack_28ec [5];
  undefined4 local_28d8;
  undefined4 local_28d4;
  undefined4 local_28d0;
  undefined4 local_28cc;
  LayoutData aLStack_2868 [10300];

  this = *(QGraphicsItem **)(param_1 + 0xb4);
  if (*(int *)(*(int *)(param_1 + 0xd0) + 4) == 0) {
    uVar3 = 0;
    uVar5 = uVar3;
    uVar2 = uVar3;
    uVar4 = uVar3;
  }
  else {
    local_28f0 = *(int *)(param_1 + 0xd0);
    FUN_4186dff2();
    QString::replace(&local_28f0,10,0x2028,1);
    QStackTextEngine::QStackTextEngine
              ((QStackTextEngine *)&local_28d8,(QString *)&local_28f0,(QFont *)(param_1 + 0xd4));
    apQStack_28ec[0] = (QStackTextEngine *)&local_28d8;
    FUN_41954104((QTextLayout *)apQStack_28ec);
    QTextLayout::~QTextLayout((QTextLayout *)apQStack_28ec);
    QTextEngine::LayoutData::~LayoutData(aLStack_2868);
    QTextEngine::~QTextEngine((QTextEngine *)&local_28d8);
    FUN_4186e0ca(&local_28f0);
    uVar3 = extraout_s1;
    uVar5 = extraout_s0;
    uVar2 = extraout_s3;
    uVar4 = extraout_s2;
  }
  iVar1 = FUN_41953d88(uVar5,*(undefined4 *)(param_1 + 0xdc));
  if ((((iVar1 == 0) || (iVar1 = FUN_41953d88(uVar3,*(undefined4 *)(param_1 + 0xe0)), iVar1 == 0))
      || (iVar1 = FUN_41953d88(uVar4,*(undefined4 *)(param_1 + 0xe4)), iVar1 == 0)) ||
     (iVar1 = FUN_41953d88(uVar2,*(undefined4 *)(param_1 + 0xe8)), iVar1 == 0)) {
    QGraphicsItem::prepareGeometryChange(this);
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    local_28d8 = 0;
    local_28d4 = 0;
    *(undefined4 *)(param_1 + 0xe0) = uVar3;
    local_28d0 = 0;
    local_28cc = 0;
    *(undefined4 *)(param_1 + 0xe4) = uVar4;
    *(undefined4 *)(param_1 + 0xe8) = uVar2;
    QGraphicsItem::update(this,(QRectF *)&local_28d8);
  }
  return;
}
