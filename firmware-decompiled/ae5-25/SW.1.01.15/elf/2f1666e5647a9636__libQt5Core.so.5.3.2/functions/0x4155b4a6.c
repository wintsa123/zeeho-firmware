// 功能：功能未能确认；可见对 QHashData::firstNode 的调用。
// 名称：FUN_4155b4a6
// 地址：0x4155b4a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QHashData * FUN_4155b4a6(QHashData *param_1,int param_2)

{
  QHashData *this;
  QHashData *local_20;
  int iStack_1c;

  *(undefined1 **)param_1 = QListData::shared_null;
  local_20 = param_1;
  iStack_1c = param_2;
  FUN_414e5d04(param_1,*(undefined4 *)(*(int *)(param_2 + 4) + 0xc));
  this = *(QHashData **)(param_2 + 4);
  local_20 = (QHashData *)QHashData::firstNode(this);
  while (local_20 != this) {
    FUN_4155ce1c(&iStack_1c,param_2,local_20 + 8);
    FUN_414dc9cc(param_1,&iStack_1c);
    FUN_414d7bdc(&iStack_1c);
    FUN_4155c8f2(&local_20);
  }
  return param_1;
}
