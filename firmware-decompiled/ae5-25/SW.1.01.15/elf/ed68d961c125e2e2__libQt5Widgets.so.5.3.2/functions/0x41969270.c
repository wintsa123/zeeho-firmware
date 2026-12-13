// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_41969270
// 地址：0x41969270
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41969270(int *param_1,int param_2)

{
  if (param_2 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) {
    FUN_419609da();
    QListData::remove((int)param_1);
    return;
  }
  return;
}
