// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4151c03a、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4151c056
// 地址：0x4151c056
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151c056(QMapDataBase *param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_4151c03a();
    QMapDataBase::freeTree(param_1,*(QMapNodeBase **)(param_1 + 0xc),4);
  }
  QMapDataBase::freeData(param_1);
  return;
}
