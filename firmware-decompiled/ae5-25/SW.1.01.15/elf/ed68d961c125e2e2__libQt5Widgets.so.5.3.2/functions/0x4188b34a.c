// 功能：功能未能确认；可见调用方 QWidget::scroll。
// 名称：FUN_4188b34a
// 地址：0x4188b34a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4188b34a(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_4188b2c8();
  param_1[1] = 0;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  param_1[2] = iVar2 + iVar1;
  param_1[3] = iVar2 + iVar1 + *(int *)(iVar2 + 4) * 0x10;
  return param_1;
}
