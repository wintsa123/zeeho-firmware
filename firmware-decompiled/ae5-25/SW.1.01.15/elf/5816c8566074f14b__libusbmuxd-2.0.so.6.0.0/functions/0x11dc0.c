// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011ce0、inotify_init、fprintf、fflush、inotify_add_watch，使用字符串 "[libusbmuxd] %s: Failed to setup inotify "，并访问全局量 DAT_0002719c，根据条件分支处理。
// 名称：FUN_00011dc0
// 地址：0x11dc0
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00011dc0(void)

{
  int iVar1;
  uint __fd;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  timespec local_80b0;
  fd_set local_80a8;
  undefined4 uStack_8028;
  int local_8024 [3];
  char local_8018 [32756];

  if (DAT_0002719c == 0) {
    iVar1 = -2;
  }
  else {
    iVar1 = FUN_00011ce0();
    if (iVar1 < 0) {
      __fd = inotify_init();
      if ((int)__fd < 0) {
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Failed to setup inotify\n","usbmuxd_listen_inotify");
        }
        iVar1 = -2;
        fflush(stderr);
      }
      else {
        iVar1 = inotify_add_watch(__fd,"/var/run",0x100);
        if (-1 < iVar1) {
          while( true ) {
            do {
              local_80b0.tv_nsec = 0;
              plVar5 = &local_80b0.tv_nsec;
              local_80b0.tv_sec = 1;
              do {
                plVar5 = plVar5 + 1;
                *plVar5 = 0;
              } while (local_80a8.fds_bits + 0x1f != plVar5);
              local_80a8.fds_bits[(int)__fd >> 5] =
                   local_80a8.fds_bits[(int)__fd >> 5] | 1 << (__fd & 0x1f);
              iVar2 = pselect(__fd + 1,&local_80a8,(fd_set *)0x0,(fd_set *)0x0,&local_80b0,
                              (__sigset_t *)0x0);
              if (iVar2 < 0) goto LAB_00011eda;
            } while (iVar2 == 0);
            uStack_8028 = 0;
            memset(local_8024,0,0x7ffc);
            sVar3 = read(__fd,&uStack_8028,0x7fff);
            if (sVar3 < 0) break;
            if (sVar3 != 0) {
              iVar2 = 0;
              do {
                iVar6 = *(int *)((int)local_8024 + iVar2 + 8);
                if ((((*(int *)((int)local_8024 + iVar2) << 0x17 < 0) && (iVar6 != 0)) &&
                    (local_8018[iVar2] != '\0')) &&
                   (iVar4 = strcmp(local_8018 + iVar2,"usbmuxd"), iVar4 == 0)) {
                  iVar6 = 10;
                  goto LAB_00011efc;
                }
                iVar2 = iVar2 + 0x10 + iVar6;
              } while (iVar2 < sVar3);
            }
          }
LAB_00011eda:
          iVar2 = -1;
          goto LAB_00011ede;
        }
        if (0 < DAT_000271a0) {
          fprintf(stderr,"[libusbmuxd] %s: Failed to setup watch descriptor for socket dir\n",
                  "usbmuxd_listen_inotify");
        }
        iVar1 = -2;
        fflush(stderr);
        close(__fd);
      }
    }
  }
  return iVar1;
  while( true ) {
    sleep(1);
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_00011efc:
    iVar2 = FUN_00011ce0();
    if (-1 < iVar2) break;
  }
LAB_00011ede:
  inotify_rm_watch(__fd,iVar1);
  close(__fd);
  return iVar2;
}
