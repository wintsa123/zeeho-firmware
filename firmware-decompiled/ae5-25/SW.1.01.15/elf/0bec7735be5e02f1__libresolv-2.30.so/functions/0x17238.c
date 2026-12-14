// 功能：实现 ns_put32：设置、写入或发送数据；读写参数对象字段。
// 名称：ns_put32
// 地址：0x17238
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void ns_put32(u_long param_1,u_char *param_2)

{
  param_2[3] = (u_char)param_1;
  *param_2 = (u_char)(param_1 >> 0x18);
  param_2[1] = (u_char)(param_1 >> 0x10);
  param_2[2] = (u_char)(param_1 >> 8);
  return;
}
