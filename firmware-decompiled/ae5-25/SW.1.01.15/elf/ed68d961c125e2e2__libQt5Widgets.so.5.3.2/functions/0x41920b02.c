// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_41920b02
// 地址：0x41920b02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41920b02(int *param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8) <= param_2)) {
    return;
  }
  FUN_41920af4();
  FUN_4186e0ca(*param_1 + 0x10 + (*(int *)(*param_1 + 8) + param_2) * 4);
  QListData::remove((int)param_1);
  return;
}
