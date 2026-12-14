// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cdc64、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cdc80
// 地址：0x418cdc80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cdc80(QMapNodeBase *param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_418cdc64();
    QMapDataBase::freeTree(param_1,*(int *)(param_1 + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)param_1);
  return;
}
