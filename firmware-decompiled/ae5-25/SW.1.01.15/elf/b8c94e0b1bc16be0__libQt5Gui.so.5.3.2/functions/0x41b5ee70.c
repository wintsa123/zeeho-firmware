// 功能：实现 qt_imageForBrush：处理相关业务逻辑；调用 software_udf、FUN_41b5edf0、FUN_41b5fcac、QImage::QImage，操作全局量 DAT_41bfabf0，根据条件分支处理，读写参数对象字段。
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
