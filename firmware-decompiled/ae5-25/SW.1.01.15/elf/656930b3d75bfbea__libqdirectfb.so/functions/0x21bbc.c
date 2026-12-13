// 功能：功能未能确认；可见对 QListData::move 的调用。
// 名称：FUN_00021bbc
// 地址：0x21bbc
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_00021bbc(int param_1,int param_2)

{
  FUN_00021b72();
  QListData::move(param_1,param_2);
  return;
}
