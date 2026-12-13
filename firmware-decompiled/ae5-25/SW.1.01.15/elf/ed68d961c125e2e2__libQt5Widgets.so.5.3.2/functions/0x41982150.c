// 功能：功能未能确认；可见对 QListData::realloc 的调用。
// 名称：FUN_41982150
// 地址：0x41982150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41982150(int *param_1,int param_2)

{
  if (param_2 <= (int)((uint *)*param_1)[1]) {
    return;
  }
  if (*(uint *)*param_1 < 2) {
    QListData::realloc((int)param_1);
    return;
  }
  FUN_4198210e();
  return;
}
