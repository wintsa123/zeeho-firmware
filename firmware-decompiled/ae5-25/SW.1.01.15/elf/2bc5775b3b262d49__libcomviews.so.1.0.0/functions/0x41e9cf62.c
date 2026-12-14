// 功能：销毁 QList<EntranceInfo_t> 数据区：释放全部元素后调用 QListData::dispose。
// 名称：FUN_41e9cf62
// 地址：0x41e9cf62
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9cf62(Data *param_1)

{
  FUN_41e9cf3e(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
