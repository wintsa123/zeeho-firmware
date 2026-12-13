// 功能：功能未能确认；可见对 sockfd_lookup_light、sock_alloc 的调用。
// 名称：sys_accept4
// 地址：0xc061771c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_accept4(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [128];

  if ((param_4 & 0xfff7f7ff) != 0) {
    return 0xffffffea;
  }
  iVar1 = sockfd_lookup_light(param_1,&uStack_ac,&iStack_a4);
  if (iVar1 == 0) {
    return uStack_ac;
  }
  uStack_ac = 0xffffffe9;
  iVar2 = sock_alloc();
  if (iVar2 == 0) goto joined_r0xc06177dc;
  *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar1 + 4);
  iVar5 = *(int *)(iVar1 + 0x18);
  *(int *)(iVar2 + 0x18) = iVar5;
  __module_get(*(undefined4 *)(iVar5 + 4));
  uVar3 = get_unused_fd_flags(param_4);
  if ((int)uVar3 < 0) {
    uStack_ac = uVar3;
    sock_release(iVar2);
    goto joined_r0xc06177dc;
  }
  uVar4 = sock_alloc_file(iVar2,param_4,*(int *)(*(int *)(iVar1 + 0x14) + 0x128) + 0x9c);
  if (0xfffff000 < uVar4) {
    uStack_ac = uVar4;
    put_unused_fd(uVar3);
    sock_release(iVar2);
    goto joined_r0xc06177dc;
  }
  uStack_ac = param_4 & 0xfff7f7ff;
  uStack_ac = (**(code **)(*(int *)(iVar1 + 0x18) + 0x18))
                        (iVar1,iVar2,*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x1c));
  if (-1 < (int)uStack_ac) {
    if (param_2 == 0) {
LAB_c06177ce:
      fd_install(uVar3,uVar4);
      uStack_ac = uVar3;
      goto joined_r0xc06177dc;
    }
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x18) + 0x1c))(iVar2,auStack_a0,&uStack_a8,2);
    if (iVar2 < 0) {
      uStack_ac = 0xffffff99;
    }
    else {
      uStack_ac = move_addr_to_user(auStack_a0,uStack_a8,param_2,param_3);
      if (-1 < (int)uStack_ac) goto LAB_c06177ce;
    }
  }
  fput(uVar4);
  put_unused_fd(uVar3);
joined_r0xc06177dc:
  if (iStack_a4 != 0) {
    fput(*(undefined4 *)(iVar1 + 0x10));
  }
  return uStack_ac;
}
