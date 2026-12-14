// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41515922、FUN_414d7bbc、QListData::remove，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155d220
// 地址：0x4155d220
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155d220(QListData *param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= param_2))
  {
    return;
  }
  FUN_41515922();
  FUN_414d7bbc(*(int *)param_1 + 0x10 + (*(int *)(*(int *)param_1 + 8) + param_2) * 4);
  QListData::remove(param_1,param_2);
  return;
}
