// 功能：功能未能确认；可见对 QListData::remove 的调用。
// 名称：FUN_41562b90
// 地址：0x41562b90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41562b90(QListData *param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= param_2))
  {
    return;
  }
  FUN_41562b46();
  QListData::remove(param_1,param_2);
  return;
}
