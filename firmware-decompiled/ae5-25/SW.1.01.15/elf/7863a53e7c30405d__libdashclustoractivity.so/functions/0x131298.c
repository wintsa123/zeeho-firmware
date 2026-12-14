// 功能：返回型辅助构造：把对象首字段指向自身 +2 的短缓冲，调用 std::__cxx11::string::_M_construct<char const*> 用两字节常量 DAT_0018938f–DAT_00189391（0x18938f..0x189391）初始化 std::string 后返回 param_1。
// 名称：FUN_00131298
// 地址：0x131298
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int * FUN_00131298(int *param_1)

{
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::string::_M_construct<char_const*>(param_1,&DAT_0018938f,&DAT_00189391,0);
  return param_1;
}
