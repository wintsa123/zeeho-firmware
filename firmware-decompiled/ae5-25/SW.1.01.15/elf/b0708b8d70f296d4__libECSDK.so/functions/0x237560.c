// 功能：实现 _S_get_c_name：查询、读取或获取所需数据；调用 std::locale::facet::_S_get_c_name，返回处理结果。
// 名称：_S_get_c_name
// 地址：0x237560
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_get_c_name() */

undefined2 * std::locale::facet::_S_get_c_name(void)

{
  return &_S_c_name;
}
