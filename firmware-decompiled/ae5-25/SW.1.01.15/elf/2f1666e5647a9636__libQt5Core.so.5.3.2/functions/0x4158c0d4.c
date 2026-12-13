// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_4158c0d4
// 地址：0x4158c0d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158c0d4(undefined4 param_1,QPersistentModelIndex *param_2,QPersistentModelIndex *param_3,
                 QPersistentModelIndex *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    QPersistentModelIndex::QPersistentModelIndex(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}
