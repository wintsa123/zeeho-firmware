// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QMetaObject::cast、operator_new、QHBoxLayout::QHBoxLayout、QVBoxLayout::QVBoxLayout，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d3660
// 地址：0x418d3660
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d3660(QWidgetPrivate *param_1)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  QHBoxLayout *this;
  int iVar7;
  QWidget *this_00;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;

  this_00 = *(QWidget **)(param_1 + 4);
  piVar5 = (int *)QWidget::style(this_00);
  uVar6 = (**(code **)(*piVar5 + 0x78))(piVar5,0x44,0,this_00,0);
  *(undefined4 *)(param_1 + 300) = uVar6;
  if (((*(int *)(param_1 + 0x130) == 0) ||
      ((*(int *)(param_1 + 0x128) == 1 &&
       (iVar7 = QMetaObject::cast((QObject *)&QVBoxLayout::staticMetaObject), iVar7 != 0)))) ||
     ((*(int *)(param_1 + 0x128) == 2 &&
      (iVar7 = QMetaObject::cast((QObject *)&QHBoxLayout::staticMetaObject), iVar7 != 0)))) {
    if (*(int **)(param_1 + 0x130) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x130) + 0x10))();
    }
    if (*(int *)(param_1 + 0x128) == 1) {
      this = operator_new(0x10);
      QHBoxLayout::QHBoxLayout(this,this_00);
    }
    else {
      this = operator_new(0x10);
      QVBoxLayout::QVBoxLayout((QVBoxLayout *)this,this_00);
    }
    *(QHBoxLayout **)(param_1 + 0x130) = this;
  }
  QWidgetPrivate::setLayoutItemMargins(param_1,0x26,0);
  QWidgetPrivate::getLayoutItemMargins(param_1,&local_2c,&local_28,&local_24,&local_20);
  QLayout::setContentsMargins
            (*(QLayout **)(param_1 + 0x130),-local_2c,-local_28,-local_24,-local_20);
  iVar7 = QWidget::testAttribute_helper(this_00,0x44);
  if (iVar7 == 0) {
    local_1c = 0x70000;
    QSizePolicy::setControlType((QSizePolicy *)&local_1c,2);
    if (*(int *)(param_1 + 0x128) == 2) {
      bVar4 = local_1c._2_1_ >> 4;
      uVar2 = local_1c & 0xff;
      uVar3 = (ushort)local_1c >> 8;
      bVar1 = local_1c._2_1_ << 4;
      local_1c._0_3_ = CONCAT12(bVar4 | bVar1,(ushort)(uVar2 << 8) | uVar3);
    }
    QWidget::setSizePolicy(this_00,local_1c);
    QWidget::setAttribute(this_00,0x44,0);
  }
  return;
}
