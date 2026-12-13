// 功能：功能未能确认；可见对 getContentsMargins 的调用。
// 名称：margin
// 地址：0x4187cfe4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::margin() const */

int QLayout::margin(void)

{
  QLayout *in_r0;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int local_18;
  int iStack_14;

  local_18 = in_r2;
  iStack_14 = in_r3;
  getContentsMargins(in_r0,&local_18,&iStack_14,(int *)((int)register0x00000054 + -0x10),
                     (int *)((int)register0x00000054 + -0xc));
  if ((local_18 == iStack_14) && (local_18 == unaff_r4)) {
    if (local_18 != unaff_r5) {
      unaff_r5 = -1;
    }
  }
  else {
    unaff_r5 = -1;
  }
  return unaff_r5;
}
