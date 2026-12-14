// 功能：实现 itemDecorationRect：处理相关业务逻辑；调用 QTreeViewPrivate::itemDecorationRect、FUN_418cd89c、QPersistentModelIndex::operator_cast_to_QModelIndex_、FUN_418cd874、viewIndex，操作全局量 LAB_4193f95e，根据条件分支处理，读写参数对象字段。
// 名称：itemDecorationRect
// 地址：0x4193f924
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::itemDecorationRect(QModelIndex const&) const */

QModelIndex * QTreeViewPrivate::itemDecorationRect(QModelIndex *param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  QTreeViewPrivate *in_r1;
  QModelIndex *in_r2;
  QHeaderView *pQVar8;
  QWidget *this;
  QStyleOption aQStack_50 [16];
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;

  this = *(QWidget **)(in_r1 + 4);
  if (in_r1[0x2f1] == (QTreeViewPrivate)0x0) {
    FUN_418cd89c(aQStack_50);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(in_r1 + 0x1f0));
    iVar2 = FUN_418cd874(aQStack_50,pQVar1);
    if (iVar2 != 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      goto LAB_4193f95e;
    }
  }
  iVar2 = viewIndex(in_r1,in_r2);
  if ((-1 < iVar2) &&
     (iVar3 = hasVisibleChildren(in_r1,(QModelIndex *)
                                       (*(int *)(in_r1 + 0x2e4) +
                                       iVar2 * 0x1c + *(int *)(*(int *)(in_r1 + 0x2e4) + 0xc))),
     iVar3 != 0)) {
    iVar3 = indentationForItem(in_r1,iVar2);
    pQVar8 = *(QHeaderView **)(in_r1 + 0x2dc);
    iVar4 = logicalIndexForTree(in_r1);
    iVar4 = QHeaderView::sectionViewportPosition(pQVar8,iVar4);
    pQVar8 = *(QHeaderView **)(in_r1 + 0x2dc);
    iVar5 = logicalIndexForTree(in_r1);
    iVar5 = QHeaderView::sectionSize(pQVar8,iVar5);
    iVar6 = FUN_41934f44(this);
    if (iVar6 == 0) {
      iVar3 = (iVar3 + iVar4) - *(int *)(in_r1 + 0x2e0);
    }
    else {
      iVar3 = (iVar5 + iVar4) - iVar3;
    }
    iVar4 = coordinateForItem(in_r1,iVar2);
    iVar5 = *(int *)(in_r1 + 0x2e0);
    iVar2 = itemHeight(in_r1,iVar2);
    QStyleOption::QStyleOption(aQStack_50,1,0);
    QStyleOption::init(aQStack_50,this);
    local_40 = iVar3;
    iStack_3c = iVar4;
    local_38 = iVar5 + iVar3 + -1;
    iStack_34 = iVar4 + iVar2 + -1;
    piVar7 = (int *)QWidget::style(this);
    (**(code **)(*piVar7 + 0x60))(param_1,piVar7,0x19,aQStack_50,this);
    QStyleOption::~QStyleOption(aQStack_50);
    return param_1;
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
LAB_4193f95e:
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return param_1;
}
