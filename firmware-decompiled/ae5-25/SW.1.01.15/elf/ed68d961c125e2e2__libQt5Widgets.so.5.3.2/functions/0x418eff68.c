// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QProgressBar::sizeHint、QWidget::ensurePolished、QFontMetrics::QFontMetrics、QStyleOptionProgressBar::QStyleOptionProgressBar、initStyleOption，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x418eff68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::sizeHint() const */

void QProgressBar::sizeHint(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QWidget *in_r1;
  QFontMetrics aQStack_74 [4];
  int local_70;
  int local_6c;
  QStyleOptionProgressBar aQStack_68 [72];
  int local_20;

  QWidget::ensurePolished(in_r1);
  QFontMetrics::QFontMetrics(aQStack_74,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
  QStyleOptionProgressBar::QStyleOptionProgressBar(aQStack_68);
  initStyleOption((QProgressBar *)in_r1,aQStack_68);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x18,aQStack_68);
  iVar3 = QFontMetrics::width(aQStack_74,0x30);
  if (iVar2 < 9) {
    iVar2 = 9;
  }
  iVar2 = iVar2 * 7 + iVar3 * 4;
  local_6c = QFontMetrics::height();
  local_6c = local_6c + 8;
  local_70 = iVar2;
  if (local_20 == 2) {
    QSize::transpose();
  }
  piVar1 = (int *)QWidget::style(in_r1);
  (**(code **)(*piVar1 + 0x74))();
  FUN_418f0556(aQStack_68);
  QFontMetrics::~QFontMetrics(aQStack_74);
  return;
}
