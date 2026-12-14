// 功能：实现 scrollContentsBy：处理相关业务逻辑；调用 QHeaderView::scrollContentsBy、QBasicTimer::stop、QWidget::update、QRegion::QRegion、QRegion::~QRegion，读写参数对象字段，返回处理结果。
// 名称：scrollContentsBy
// 地址：0x4192a4c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::scrollContentsBy(int, int) */

void __thiscall QHeaderView::scrollContentsBy(QHeaderView *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_14;
  int iStack_10;

  iVar2 = *(int *)(this + 4);
  *(int *)(iVar2 + 0x260) = -param_2;
  *(int *)(iVar2 + 0x25c) = -param_1;
  local_14 = param_1;
  iStack_10 = param_2;
  QBasicTimer::stop();
  QWidget::update(*(QWidget **)(iVar2 + 0x150),(QRegion *)(iVar2 + 600));
  QRegion::QRegion((QRegion *)&local_14);
  uVar1 = *(undefined4 *)(iVar2 + 600);
  *(int *)(iVar2 + 600) = local_14;
  local_14 = uVar1;
  QRegion::~QRegion((QRegion *)&local_14);
  *(undefined4 *)(iVar2 + 0x25c) = 0;
  *(undefined4 *)(iVar2 + 0x260) = 0;
  return;
}
