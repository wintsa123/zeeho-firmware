// 功能：实现 _dl_get_tls_static_info：查询、读取或获取所需数据；读写参数对象字段。
// 名称：_dl_get_tls_static_info
// 地址：0x4100d25c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void _dl_get_tls_static_info(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = _rtld_global._2072_4_;
  *param_2 = _rtld_global._2080_4_;
  return;
}
