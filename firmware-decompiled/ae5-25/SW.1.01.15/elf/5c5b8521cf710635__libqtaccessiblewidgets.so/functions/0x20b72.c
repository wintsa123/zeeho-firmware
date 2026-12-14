// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020b4e、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020b72
// 地址：0x20b72
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_00020b72(QMapNodeBase *param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00020b4e();
    QMapDataBase::freeTree(param_1,*(int *)(param_1 + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}
