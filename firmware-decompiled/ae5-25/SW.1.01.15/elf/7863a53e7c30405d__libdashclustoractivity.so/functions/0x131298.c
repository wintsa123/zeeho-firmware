// 功能：功能未能确认；可见调用方 PkwhDataInfo::drawOdoInfo。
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
