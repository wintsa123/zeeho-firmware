// 功能：功能未能确认；可见对 QPixmap::QPixmap 的调用。
// 名称：FUN_41baac3c
// 地址：0x41baac3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41baac3c(QPixmap *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  if (*(int *)(*param_2 + 0xc) != 0) {
    piVar1 = (int *)FUN_41baabd4(param_2,param_3,0,*(int *)(*param_2 + 0xc),param_4);
    if (*param_2 != *piVar1) {
      QPixmap::QPixmap(param_1,(QPixmap *)(*piVar1 + 0x10));
      return param_1;
    }
  }
  QPixmap::QPixmap(param_1);
  return param_1;
}
