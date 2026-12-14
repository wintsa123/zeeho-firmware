// 功能：实现 minimumSizeHint：检查条件或比较数据并返回判断结果；调用 QProgressBar::minimumSizeHint、orientation、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::~QFontMetrics，根据条件分支处理，返回处理结果。
// 名称：minimumSizeHint
// 地址：0x418f03d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::minimumSizeHint() const */

void QProgressBar::minimumSizeHint(void)

{
  int *in_r0;
  int iVar1;
  QProgressBar *in_r1;
  int in_r2;
  int in_r3;
  QFontMetrics aQStack_24 [4];
  int local_20;
  int local_1c;

  *in_r0 = -1;
  in_r0[1] = -1;
  local_20 = in_r2;
  local_1c = in_r3;
  iVar1 = orientation(in_r1);
  if (iVar1 == 1) {
    (**(code **)(*(int *)in_r1 + 0x38))(&local_20);
    QFontMetrics::QFontMetrics(aQStack_24,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    iVar1 = QFontMetrics::height();
    *in_r0 = local_20;
    in_r0[1] = iVar1 + 2;
  }
  else {
    QFontMetrics::QFontMetrics(aQStack_24,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    iVar1 = QFontMetrics::height();
    (**(code **)(*(int *)in_r1 + 0x38))(&local_20);
    *in_r0 = iVar1 + 2;
    in_r0[1] = local_1c;
  }
  QFontMetrics::~QFontMetrics(aQStack_24);
  return;
}
