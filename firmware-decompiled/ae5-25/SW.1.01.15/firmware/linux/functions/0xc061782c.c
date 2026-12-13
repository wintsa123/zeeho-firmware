// 功能：功能未能确认；可见对 sockfd_lookup_light、move_addr_to_kernel 的调用。
// 名称：sys_connect
// 地址：0xc061782c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_connect(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_90 [128];

  iVar1 = sockfd_lookup_light(param_1,&iStack_98,&iStack_94);
  if (iVar1 != 0) {
    iStack_98 = move_addr_to_kernel(param_2,param_3,auStack_90);
    if (-1 < iStack_98) {
      iStack_98 = 0;
      iStack_98 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x10))
                            (iVar1,auStack_90,param_3,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x1c)
                            );
    }
    if (iStack_94 != 0) {
      fput(*(undefined4 *)(iVar1 + 0x10));
      return iStack_98;
    }
  }
  return iStack_98;
}
