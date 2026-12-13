// 功能：功能未能确认；可见对 QListData::move 的调用。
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
