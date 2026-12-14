// 功能：实现 genl_family_set_name：设置、写入或发送数据；调用 strncpy，读写参数对象字段。
// 名称：genl_family_set_name
// 地址：0x124d8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genl_family_set_name(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x2a),param_2,0xf);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
