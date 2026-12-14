// 功能：实现 operator|=：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator|=
// 地址：0x22df84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator|=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = operator|(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}
