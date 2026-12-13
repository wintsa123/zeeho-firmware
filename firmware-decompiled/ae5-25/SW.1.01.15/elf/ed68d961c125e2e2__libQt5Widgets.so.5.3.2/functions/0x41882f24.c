// 功能：功能未能确认；函数体调用了 FUN_4188af0c。
// 名称：find
// 地址：0x41882f24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::find(unsigned int) */

undefined4 QWidget::find(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_c;

  piVar1 = QWidgetPrivate::mapper;
  if ((QWidgetPrivate::mapper != (int *)0x0) && (*(int *)(*QWidgetPrivate::mapper + 0xc) != 0)) {
    local_c = param_1;
    piVar2 = (int *)FUN_4188af0c(QWidgetPrivate::mapper,&local_c,0,
                                 *(int *)(*QWidgetPrivate::mapper + 0xc),param_1);
    if (*piVar2 != *piVar1) {
      return *(undefined4 *)(*piVar2 + 0xc);
    }
  }
  return 0;
}
