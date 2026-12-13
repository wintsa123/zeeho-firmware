// 功能：功能未能确认；可见对 __sock_create、get_unused_fd_flags 的调用。
// 名称：sys_socketpair
// 地址：0xc0617520
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_socketpair(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piStack_38;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [2];

  uVar5 = param_2 & 0xfff7f7f0;
  if (uVar5 == 0) {
    piStack_38 = &iStack_30;
    uStack_34 = uVar5;
    uVar1 = __sock_create(*(undefined4 *)
                           (*(int *)(*(int *)(((uint)&piStack_38 & 0xffffe000) + 0xc) + 0x334) +
                           0x14),param_1,param_2 & 0xf,param_3);
    if (-1 < (int)uVar1) {
      piStack_38 = aiStack_2c;
      uStack_34 = uVar5;
      uVar5 = __sock_create(*(undefined4 *)
                             (*(int *)(*(int *)(((uint)&piStack_38 & 0xffffe000) + 0xc) + 0x334) +
                             0x14),param_1,param_2 & 0xf,param_3);
      if (-1 < (int)uVar5) {
        uVar5 = (**(code **)(*(int *)(iStack_30 + 0x18) + 0x14))(iStack_30,aiStack_2c[0]);
        if (-1 < (int)uVar5) {
          param_2 = param_2 & 0xfffffff0;
          uVar5 = get_unused_fd_flags(param_2);
          if (-1 < (int)uVar5) {
            uVar2 = get_unused_fd_flags(param_2);
            uVar1 = uVar2;
            if (-1 < (int)uVar2) {
              uVar1 = sock_alloc_file(iStack_30,param_2,0);
              if (uVar1 < 0xfffff001) {
                uVar3 = sock_alloc_file(aiStack_2c[0],param_2,0);
                if (0xfffff000 < uVar3) {
                  fput(uVar1);
                  put_unused_fd(uVar2);
                  put_unused_fd(uVar5);
                  sock_release(aiStack_2c[0]);
                  return uVar3;
                }
                uVar4 = __put_user_4(param_4,*(int *)(((uint)&piStack_38 & 0xffffe000) + 8) + -1,
                                     uVar5);
                if ((uVar4 == 0) &&
                   (uVar4 = __put_user_4(param_4 + 4,
                                         *(int *)(((uint)&piStack_38 & 0xffffe000) + 8) + -1,uVar2),
                   uVar4 == 0)) {
                  fd_install(uVar5,uVar1);
                  fd_install(uVar2,uVar3);
                  return 0;
                }
                fput(uVar3);
                fput(uVar1);
                put_unused_fd(uVar2);
                put_unused_fd(uVar5);
                return uVar4;
              }
              put_unused_fd(uVar2);
            }
            put_unused_fd(uVar5);
            uVar5 = uVar1;
          }
        }
        sock_release(aiStack_2c[0]);
      }
      sock_release(iStack_30);
      return uVar5;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
