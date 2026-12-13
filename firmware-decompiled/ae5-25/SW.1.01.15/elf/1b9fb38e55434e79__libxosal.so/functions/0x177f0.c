// 功能：功能未能确认；可见对 ioctl 的调用。
// 名称：hwmem_free
// 地址：0x177f0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* hwmem_free(lambo86_mem_addr*) */

void hwmem_free(lambo86_mem_addr *param_1)

{
  int iVar1;
  undefined1 auStack_34 [4];
  uint local_30;

  if (param_1 == (lambo86_mem_addr *)0x0) {
    return;
  }
  local_30 = *(uint *)(param_1 + 4);
  iVar1 = ioctl(DAT_0002a210,0x40244303,auStack_34);
  if (iVar1 != 0) {
    printf("free mem(0x%x) failed\n",local_30);
  }
  free(param_1);
  return;
}
