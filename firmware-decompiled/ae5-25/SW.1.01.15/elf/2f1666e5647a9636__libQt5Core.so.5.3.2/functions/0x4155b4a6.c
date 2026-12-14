// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5d04、QHashData::firstNode、FUN_4155ce1c、FUN_414dc9cc、FUN_414d7bdc，包含循环遍历，读写参数对象字段，返回处理结果。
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
