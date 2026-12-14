// 功能：构造空 std::string 辅助：将对象指向内部缓冲区并用给定常量区间初始化空串。
// 名称：FUN_0015a218
// 地址：0x15a218
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int * FUN_0015a218(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_M_construct<char_const*>(param_1,&DAT_001a35da,&DAT_001a35df,0);
  return param_1;
}
