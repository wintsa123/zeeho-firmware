// 功能：实现 CTLOG_get0_log_id：查询、读取或获取所需数据；读写参数对象字段。
// 名称：CTLOG_get0_log_id
// 地址：0xa38dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_get0_log_id(int param_1,int *param_2,undefined4 *param_3)

{
  *param_2 = param_1 + 4;
  *param_3 = 0x20;
  return;
}
