// 功能：实现 rtw_join_timeout_handler：执行同步、等待或加解锁操作；调用 printk、ATOMIC_READ、rtw_indicate_disconnect、rtw_list_insert_tail、__local_bh_enable_ip，使用字符串 "%s%sRTW: %s, fw_state=%x "，并访问全局量 LAB_00027ae8，根据条件分支处理。
// 名称：rtw_join_timeout_handler
// 地址：0x27a70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_join_timeout_handler(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_20 [3];

  if (3 < rtw_drv_log_level) {
    local_20[0] = *(int *)(param_1 + 0x18);
    printk("%s%sRTW: %s, fw_state=%x\n",&_LC0,&_LC0,"rtw_join_timeout_handler");
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    *(int *)(((uint)local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
    if (*(char *)(param_1 + 0x20) == '\0') {
      rtw_indicate_disconnect(param_1,*(undefined2 *)(param_1 + 0x1e),0);
      *(int *)(((uint)local_20 & 0xffffe000) + 4) =
           *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
      *(int *)(((uint)local_20 & 0xffffe000) + 4) =
           *(int *)(((uint)local_20 & 0xffffe000) + 4) + 0x200;
      if ((int *)(param_1 + 0x60) != *(int **)(param_1 + 0x60)) {
        piVar4 = *(int **)(param_1 + 0x60);
        do {
          piVar5 = (int *)*piVar4;
          piVar3 = (int *)piVar4[1];
          piVar5[1] = (int)piVar3;
          *piVar3 = (int)piVar5;
          *piVar4 = (int)piVar4;
          piVar4[1] = (int)piVar4;
          rtw_list_insert_tail(piVar4,param_1 + 0x58);
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
          piVar4 = piVar5;
        } while ((int *)(param_1 + 0x60) != piVar5);
      }
      __local_bh_enable_ip(0x27bd6,0x200);
      __local_bh_enable_ip(0x27be0,0x200);
      rtw_cfg80211_indicate_disconnect(param_1,*(undefined2 *)(param_1 + 0x1e),0);
    }
    else {
      while (cVar2 = *(char *)(param_1 + 0x20) + -1, *(char *)(param_1 + 0x20) = cVar2,
            cVar2 != '\0') {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s try another roaming\n",&_LC0,&_LC0,"rtw_join_timeout_handler");
        }
        iVar1 = rtw_do_join(param_1);
        if (iVar1 == 1) goto LAB_00027ae8;
        if (3 < rtw_drv_log_level) {
          local_20[0] = iVar1;
          printk("%s%sRTW: %s roaming do_join return %d\n",&_LC0,&_LC0,"rtw_join_timeout_handler");
        }
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s We\'ve try roaming but fail\n",&_LC0,&_LC0,"rtw_join_timeout_handler");
      }
      rtw_indicate_disconnect(param_1,*(undefined2 *)(param_1 + 0x1e),0);
    }
LAB_00027ae8:
    *(undefined2 *)(param_1 + 0x1e) = 0;
    __local_bh_enable_ip(0x27aec,0x200);
  }
  return;
}
