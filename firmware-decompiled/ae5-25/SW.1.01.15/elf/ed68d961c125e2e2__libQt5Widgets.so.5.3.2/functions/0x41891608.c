// 功能：QApplicationPrivate：初始化 WidgetPaletteHash。
// 名称：initializeWidgetPaletteHash
// 地址：0x41891608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::initializeWidgetPaletteHash() */

void QApplicationPrivate::initializeWidgetPaletteHash(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  _func_void_Node_ptr *p_Var5;

  piVar1 = QGuiApplicationPrivate::platform_theme;
  if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)thunk_FUN_4186eba8();
  p_Var5 = (_func_void_Node_ptr *)*puVar2;
  *puVar2 = &QHashData::shared_null;
  iVar3 = FUN_4186e0b6(p_Var5 + 8);
  if (iVar3 == 0) {
    QHashData::free_helper(p_Var5);
  }
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,2);
  FUN_41891524(uVar4,"QToolButton");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,3);
  FUN_41891524(uVar4,"QAbstractButton");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,4);
  FUN_41891524(uVar4,"QCheckBox");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,5);
  FUN_41891524(uVar4,"QRadioButton");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,6);
  FUN_41891524(uVar4,"QHeaderView");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,8);
  FUN_41891524(uVar4,"QAbstractItemView");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,9);
  FUN_41891524(uVar4,"QMessageBoxLabel");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,10);
  FUN_41891524(uVar4,"QTabBar");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xb);
  FUN_41891524(uVar4,"QLabel");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xc);
  FUN_41891524(uVar4,"QGroupBox");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xd);
  FUN_41891524(uVar4,"QMenu");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xe);
  FUN_41891524(uVar4,"QMenuBar");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xf);
  FUN_41891524(uVar4,"QTextEdit");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0xf);
  FUN_41891524(uVar4,"QTextControl");
  uVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x10);
  FUN_41891524(uVar4,"QLineEdit");
  return;
}
