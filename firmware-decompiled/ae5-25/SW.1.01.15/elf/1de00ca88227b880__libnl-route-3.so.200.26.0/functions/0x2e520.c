// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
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
