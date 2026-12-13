// 功能：功能未能确认；可见对 QFontMetrics::QFontMetrics、QFontMetrics::height 的调用。
// 名称：viewportSizeHint
// 地址：0x41905382
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::viewportSizeHint() const */

void QAbstractScrollArea::viewportSizeHint(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;
  int *piVar2;
  int *local_18;
  int local_14;

  piVar2 = *(int **)(*(int *)(in_r1 + 4) + 0x150);
  if (((piVar2 == (int *)0x0) ||
      (local_18 = in_r0, local_14 = in_r1, (**(code **)(*piVar2 + 0x38))((QFontMetrics *)&local_18),
      (int)local_18 < 0)) || (local_14 < 0)) {
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_18,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    iVar1 = QFontMetrics::height();
    if (iVar1 < 10) {
      iVar1 = 10;
    }
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_18);
    in_r0[1] = iVar1 << 2;
    *in_r0 = iVar1 * 6;
  }
  else {
    *in_r0 = (int)local_18;
    in_r0[1] = local_14;
  }
  return;
}
