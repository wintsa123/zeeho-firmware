// 功能：功能未能确认；可见对 software_udf、QImage::QImage 的调用。
// 名称：qt_imageForBrush
// 地址：0x41b5ee70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_imageForBrush(int, bool) */

int qt_imageForBrush(int param_1,bool param_2)

{
  code *pcVar1;
  int iVar2;
  int in_r2;

  if (DAT_41bfabf0 < -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x41b5eeac);
    (*pcVar1)();
  }
  iVar2 = FUN_41b5edf0();
  if (*(char *)(iVar2 + 0x1a0) == '\0') {
    FUN_41b5fcac();
  }
  QImage::QImage((QImage *)param_1,(QImage *)(iVar2 + (in_r2 + (param_2 - 2) * 2) * 0x10));
  return param_1;
}
