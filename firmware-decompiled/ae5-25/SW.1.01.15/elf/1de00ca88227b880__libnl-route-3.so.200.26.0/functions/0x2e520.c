// 功能：实现 rtnl_link_set_ifalias：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_set_ifalias
// 地址：0x2e520
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_ifalias(int param_1,char *param_2)

{
  char *pcVar1;

  free(*(void **)(param_1 + 0x380));
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x380) = 0;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfff7ffff;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    return;
  }
  pcVar1 = strdup(param_2);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(char **)(param_1 + 0x380) = pcVar1;
  return;
}
