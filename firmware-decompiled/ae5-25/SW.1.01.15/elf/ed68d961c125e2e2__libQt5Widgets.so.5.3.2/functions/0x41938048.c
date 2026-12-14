// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::setEditTriggers、operator_new、QHeaderView::QHeaderView、QHeaderView::setSectionsClickable、QHeaderView::setHighlightSections，使用字符串 "2clicked()"，并访问全局量 PTR_LAB_4193635e_1_41a2d414，读写参数对象字段。
// 名称：FUN_41938048
// 地址：0x41938048
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41938048(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QHeaderView *pQVar1;
  QAbstractButton *this;
  QTableView *this_00;
  undefined4 uStack_14;

  this_00 = *(QTableView **)(param_1 + 4);
  uStack_14 = param_4;
  QAbstractItemView::setEditTriggers
            ((QAbstractItemView *)this_00,*(uint *)(param_1 + 0x1e8) | 0x10,param_3,param_4,param_1,
             param_2,param_3);
  pQVar1 = operator_new(0x18);
  QHeaderView::QHeaderView(pQVar1,2,this_00);
  QHeaderView::setSectionsClickable(pQVar1,true);
  QHeaderView::setHighlightSections(pQVar1,true);
  QTableView::setVerticalHeader(this_00,pQVar1);
  pQVar1 = operator_new(0x18);
  QHeaderView::QHeaderView(pQVar1,1,this_00);
  QHeaderView::setSectionsClickable(pQVar1,true);
  QHeaderView::setHighlightSections(pQVar1,true);
  QTableView::setHorizontalHeader(this_00,pQVar1);
  *(undefined1 *)(param_1 + 0x1f8) = 1;
  this = operator_new(0x18);
  QAbstractButton::QAbstractButton(this,(QWidget *)this_00);
  *(QAbstractButton **)(param_1 + 0x2c4) = this;
  *(undefined ***)this = &PTR_LAB_4193635e_1_41a2d414;
  *(undefined ***)(this + 8) = &PTR_LAB_4193ba5c_1_41a2d4f0;
  QWidget::setFocusPolicy((QWidget *)this,0);
  QObject::connect((Connection *)&uStack_14,*(undefined4 *)(param_1 + 0x2c4),"2clicked()",this_00,
                   "1selectAll()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  return;
}
