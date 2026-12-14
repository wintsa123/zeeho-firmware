// 功能：实现 rtnl_neightbl_set_name：设置、写入或发送数据；调用 strncpy，读写参数对象字段。
// 名称：rtnl_neightbl_set_name
// 地址：0x42164
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_set_name(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x28),param_2,0x1f);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
