// 功能：释放 QList<WifiApP2pInfo*> 的全部元素并销毁 QListData：先调用 0x503c2 释放 [begin,end) 区间元素，再 QListData::dispose。
// 名称：FUN_000503e4
// 地址：0x503e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000503e4(Data *param_1)

{
  FUN_000503c2(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
