// 功能：复制输入字符串，保留前三个参数交给 parse_string_value，再释放副本。
// 名称：mcucom_get_data_stri
// 地址：0x467d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_data_stri(int, int, int, std::__cxx11::string) */

void __thiscall
MCUCOMModule::mcucom_get_data_stri
          (MCUCOMModule *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          string *param_5)

{
  string asStack_30 [24];

  std::__cxx11::string::string(asStack_30,param_5);
  parse_string_value(this,param_1,param_2,param_3,asStack_30);
  std::__cxx11::string::_M_dispose();
  return;
}
