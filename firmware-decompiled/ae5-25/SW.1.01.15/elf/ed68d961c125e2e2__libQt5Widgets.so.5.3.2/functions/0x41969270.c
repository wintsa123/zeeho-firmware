// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419609da、QListData::remove，根据条件分支处理，读写参数对象字段。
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
