// 功能：实现 gap_reg_uuid_callback：处理相关业务逻辑；调用 block。
// 名称：gap_reg_uuid_callback
// 地址：0x134c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00134c40) */

void gap_reg_uuid_callback(undefined4 param_1)

{
  ap_send_uuid = param_1;
  return;
}
