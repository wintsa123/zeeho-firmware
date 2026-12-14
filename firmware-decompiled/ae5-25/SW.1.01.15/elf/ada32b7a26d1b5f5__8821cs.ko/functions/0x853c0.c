// 功能：实现 rtw_regd_change_complete_sync：执行同步、等待或加解锁操作；调用 rtw_regd_is_wiphy_self_managed、rtnl_lock、rtnl_unlock、rtw_update_wiphy_regd、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wi…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_regd_change_complete_sync
// 地址：0x853c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regd_change_complete_sync(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;

  if (*param_2 == 0) {
    iVar2 = rtw_regd_is_wiphy_self_managed();
    if (iVar2 == 0) {
      bVar1 = *(byte *)(param_2 + 6);
      if (param_3 != 0) {
        rtnl_lock();
      }
      piVar4 = (int *)(param_1 + 0xc4);
      do {
        piVar3 = piVar4 + 1;
        piVar4 = (int *)*piVar4;
        if ((piVar4 != (int *)0x0) && (piVar4[3] != 0)) {
          iVar2 = 0;
          uVar5 = 0;
          do {
            if (*piVar4 + iVar2 != 0) {
              *(undefined4 *)(*piVar4 + iVar2 + 8) = 1;
            }
            uVar5 = uVar5 + 1;
            iVar2 = iVar2 + 0x34;
          } while (uVar5 < (uint)piVar4[3]);
        }
        piVar4 = piVar3;
      } while (piVar3 != (int *)(param_1 + 0xd0));
      if (bVar1 != 0) {
        piVar4 = param_2;
        do {
          iVar2 = piVar4[10];
          if (iVar2 != 0) {
            *(undefined4 *)(iVar2 + 8) = 0;
            if (((*(byte *)((int)piVar4 + 0x1e) & 2) != 0) &&
               (*(char *)((int)param_2 + 0x16) == '\0')) {
              *(undefined4 *)(iVar2 + 8) = 8;
            }
            if ((*(byte *)((int)piVar4 + 0x1e) & 1) != 0) {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 2;
            }
          }
          piVar4 = piVar4 + 4;
        } while (param_2 + (uint)bVar1 * 4 != piVar4);
      }
      if (param_3 != 0) {
        rtnl_unlock();
      }
    }
    else {
      rtw_update_wiphy_regd(param_1,param_2,param_3);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x2fa);
  }
  dbg_rtw_vmfree(param_2,(uint)*(byte *)(param_2 + 6) * 0x10 + 0x1c,0,
                 "rtw_regd_change_complete_sync",0x2fc);
  return;
}
