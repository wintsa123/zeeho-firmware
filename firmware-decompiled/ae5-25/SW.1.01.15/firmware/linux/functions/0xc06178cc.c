// 功能：功能未能确认；可见对 sockfd_lookup_light、move_addr_to_user 的调用。
// 名称：sys_getpeername
// 地址：0xc06178cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getpeername(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [132];

  iVar1 = sockfd_lookup_light(param_1,&iStack_a0,&iStack_9c);
  if (iVar1 != 0) {
    iStack_a0 = 0;
    iStack_a0 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x1c))(iVar1,auStack_98,&uStack_a4,1);
    if (iStack_a0 == 0) {
      iStack_a0 = move_addr_to_user(auStack_98,uStack_a4,param_2,param_3);
    }
    if (iStack_9c != 0) {
      fput(*(undefined4 *)(iVar1 + 0x10));
      return iStack_a0;
    }
  }
  return iStack_a0;
}
