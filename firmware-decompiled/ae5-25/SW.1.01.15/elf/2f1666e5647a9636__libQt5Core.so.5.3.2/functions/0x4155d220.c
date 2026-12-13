// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_4155d220
// 地址：0x4155d220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d220(QListData *param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= param_2))
  {
    return;
  }
  FUN_41515922();
  FUN_414d7bbc(*(int *)param_1 + 0x10 + (*(int *)(*(int *)param_1 + 8) + param_2) * 4);
  QListData::remove(param_1,param_2);
  return;
}
