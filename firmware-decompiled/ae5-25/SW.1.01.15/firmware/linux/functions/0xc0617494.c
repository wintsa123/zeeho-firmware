// 功能：功能未能确认；可见对 __sock_create、get_unused_fd_flags 的调用。
// 名称：sys_socket
// 地址：0xc0617494
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_socket(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puStack_30;
  uint uStack_2c;
  uint uStack_24;
  undefined4 auStack_1c [2];

  uStack_2c = param_2 & 0xfff7f7f0;
  if (uStack_2c == 0) {
    puStack_30 = auStack_1c;
    uVar2 = __sock_create(*(undefined4 *)
                           (*(int *)(*(int *)(((uint)&puStack_30 & 0xffffe000) + 0xc) + 0x334) +
                           0x14),param_1,param_2 & 0xf,param_3);
    uVar1 = auStack_1c[0];
    if (-1 < (int)uVar2) {
      uVar2 = get_unused_fd_flags(param_2 & 0x80800);
      if (-1 < (int)uVar2) {
        uStack_24 = sock_alloc_file(uVar1,param_2 & 0x80800,0);
        if (uStack_24 < 0xfffff001) {
          fd_install(uVar2);
          return uVar2;
        }
        put_unused_fd(uVar2,uStack_24);
        uVar2 = uStack_24;
        if (-1 < (int)uStack_24) {
          return uStack_24;
        }
      }
      sock_release(auStack_1c[0]);
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
