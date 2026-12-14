// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001edf2、QListData::move。
// 名称：FUN_0001ee3c
// 地址：0x1ee3c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001ee3c(int param_1,int param_2)

{
  FUN_0001edf2();
  QListData::move(param_1,param_2);
  return;
}
