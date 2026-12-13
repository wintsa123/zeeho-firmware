// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00154e6e
// 地址：0x154e6e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00154e6e(undefined4 *param_1,WifiStaInfo *param_2)

{
  WifiStaInfo *this;

  this = operator_new(0x20);
  WifiControl::WifiStaInfo::WifiStaInfo(this,param_2);
  *param_1 = this;
  return;
}
