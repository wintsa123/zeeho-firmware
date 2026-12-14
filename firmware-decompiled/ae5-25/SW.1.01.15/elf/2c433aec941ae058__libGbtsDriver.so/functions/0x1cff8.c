// 功能：实现 get_server_addr6：查询、读取或获取所需数据；读写参数对象字段。
// 名称：get_server_addr6
// 地址：0x1cff8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void get_server_addr6(undefined1 *param_1)

{
  *param_1 = g_serverBt_addr._7_1_;
  param_1[1] = g_serverBt_addr._6_1_;
  param_1[2] = g_serverBt_addr._4_1_;
  param_1[3] = g_serverBt_addr._3_1_;
  param_1[4] = g_serverBt_addr._2_1_;
  param_1[5] = g_serverBt_addr._1_1_;
  return;
}
