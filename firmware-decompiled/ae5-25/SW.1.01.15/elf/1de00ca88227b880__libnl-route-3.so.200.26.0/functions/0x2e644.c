// 功能：实现 rtnl_link_set_slave_type：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_link_set_slave_type
// 地址：0x2e644
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_set_slave_type(int param_1,char *param_2)

{
  char *pcVar1;

  if (param_2 == (char *)0x0) {
    free(*(void **)(param_1 + 0x2c0));
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xffffff7f;
    return 0;
  }
  pcVar1 = strdup(param_2);
  if (pcVar1 == (char *)0x0) {
    return 0xfffffffb;
  }
  free(*(void **)(param_1 + 0x2c0));
  *(char **)(param_1 + 0x2c0) = pcVar1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x80;
  return 0;
}
