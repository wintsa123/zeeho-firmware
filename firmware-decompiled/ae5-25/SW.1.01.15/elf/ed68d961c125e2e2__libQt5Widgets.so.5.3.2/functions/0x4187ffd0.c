// 功能：功能未能确认；可见对 QMessageLogger::warning、QStackedLayout::setCurrentIndex 的调用。
// 名称：FUN_4187ffd0
// 地址：0x4187ffd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4187ffd0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QStackedLayout *this;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_2 < 0) ||
     (*(int *)(*(int *)(param_1 + 0x70) + 0xc) - *(int *)(*(int *)(param_1 + 0x70) + 8) <= param_2))
  {
    uVar3 = 0;
  }
  else if (param_3 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    this = *(QStackedLayout **)(param_1 + 4);
    iVar1 = (**(code **)(*param_3 + 0x34))(param_3);
    if (iVar1 == 0) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = 'E';
      local_34[5] = '\0';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qstackedlayout.cpp";
      local_28 = "virtual QLayoutItem* QStackedLayoutPrivate::replaceAt(int, QLayoutItem*)";
      local_24 = "default";
      QMessageLogger::warning(local_34,"QStackedLayout::replaceAt: Only widgets can be added");
      uVar3 = 0;
    }
    else {
      puVar2 = (undefined4 *)FUN_4188011c(param_1 + 0x70,param_2);
      uVar3 = *puVar2;
      FUN_41880172(param_1 + 0x70);
      iVar1 = *(int *)(param_1 + 0x74);
      *(int **)(*(int *)(param_1 + 0x70) + (*(int *)(*(int *)(param_1 + 0x70) + 8) + param_2) * 4 +
               0x10) = param_3;
      if (iVar1 == param_2) {
        QStackedLayout::setCurrentIndex(this,iVar1);
      }
    }
  }
  return uVar3;
}
