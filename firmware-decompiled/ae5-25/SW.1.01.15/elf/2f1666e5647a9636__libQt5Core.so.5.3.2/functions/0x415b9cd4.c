// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_415b9cd4
// 地址：0x415b9cd4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b9cd4(QListData *param_1,int param_2)

{
  if (param_2 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8)) {
    FUN_415ba138();
    QListData::remove(param_1,param_2);
    return;
  }
  return;
}
