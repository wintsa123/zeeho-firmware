// 功能：实现 OnDisassoc：处理相关业务逻辑；调用 get_my_bssid、_rtw_memcmp、printk、s、del_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。
// 名称：OnDisassoc
// 地址：0x37238
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnDisassoc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28;
  uint local_24;
  int local_20;

  iVar4 = *(int *)(param_2 + 0xb0);
  uVar1 = get_my_bssid(param_1 + 0xb3e);
  iVar2 = _rtw_memcmp(iVar4 + 0x10,uVar1,6);
  if (iVar2 != 0) {
    if (3 < rtw_drv_log_level) {
      local_28 = *(undefined4 *)(param_1 + 0x463c);
      printk("%s%sRTW: %s(%s) - Start to Disconnect\n",&_LC1,&_LC1,"OnDisassoc");
    }
    if (*(char *)(param_1 + 0x4364) != '\0') {
      del_timer(param_1 + 0x40f4);
      mod_timer(param_1 + 0x40f4,jiffies + 1);
    }
    uVar5 = (uint)*(ushort *)(iVar4 + 0x18);
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
        if (rtw_drv_log_level != 0) {
          local_20 = iVar4 + 10;
          local_28 = *(undefined4 *)(param_1 + 0x463c);
          local_24 = uVar5;
          printk("%s%sRTW: %s(%s) reason=%u, ta=%pM\n",&_LC1,&_LC1,"OnDisassoc");
        }
        receive_disconnect(param_1,iVar4 + 10,uVar5,0);
      }
      *(undefined1 *)(param_1 + 0x5d0) = 0;
    }
    else {
      if (rtw_drv_log_level != 0) {
        local_20 = iVar4 + 10;
        local_28 = *(undefined4 *)(param_1 + 0x463c);
        local_24 = uVar5;
        printk("%s%sRTW: %s(%s) reason=%u, ta=%pM\n",&_LC1,&_LC1,"OnDisassoc");
      }
      iVar2 = rtw_get_stainfo(param_1 + 0x1360,iVar4 + 10);
      if (iVar2 != 0) {
        *(int *)(((uint)&local_28 & 0xffffe000) + 4) =
             *(int *)(((uint)&local_28 & 0xffffe000) + 4) + 0x200;
        iVar6 = iVar2 + 0xbb4;
        iVar4 = rtw_is_list_empty(iVar6);
        if (iVar4 == 0) {
          piVar3 = *(int **)(iVar2 + 3000);
          iVar4 = *(int *)(iVar2 + 0xbb4);
          *(int **)(iVar4 + 4) = piVar3;
          *piVar3 = iVar4;
          *(int *)(iVar2 + 0xbb4) = iVar6;
          *(int *)(iVar2 + 3000) = iVar6;
          *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
          local_28 = 1;
          uVar1 = ap_free_sta(param_1,iVar2,0,uVar5);
        }
        else {
          uVar1 = 0;
        }
        __local_bh_enable_ip(0x3732e,0x200);
        associated_clients_update(param_1,uVar1,0x3f);
      }
    }
  }
  return 1;
}
