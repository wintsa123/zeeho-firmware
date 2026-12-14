// 功能：实现 OnDeAuth：处理相关业务逻辑；调用 get_my_bssid、_rtw_memcmp、printk、s、del_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，并访问全局量 LAB_000370e0，根据条件分支处理。
// 名称：OnDeAuth
// 地址：0x37064
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 OnDeAuth(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_28;
  uint local_24;
  int local_20;
  uint local_1c;

  iVar5 = *(int *)(param_2 + 0xb0);
  uVar1 = get_my_bssid(param_1 + 0xb3e);
  iVar2 = _rtw_memcmp(iVar5 + 0x10,uVar1,6);
  if (iVar2 == 0) {
    return 1;
  }
  if (3 < rtw_drv_log_level) {
    local_28 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) - Start to Disconnect\n",&_LC1,&_LC1,"OnDeAuth");
  }
  if (*(char *)(param_1 + 0x4364) != '\0') {
    del_timer(param_1 + 0x40f4);
    mod_timer(param_1 + 0x40f4,jiffies + 1);
  }
  uVar7 = (uint)*(ushort *)(iVar5 + 0x18);
  if ((*(uint *)(param_1 + 0x18) & 0x10) != 0) {
    if (rtw_drv_log_level != 0) {
      local_20 = iVar5 + 10;
      local_28 = *(undefined4 *)(param_1 + 0x463c);
      local_24 = uVar7;
      printk("%s%sRTW: %s(%s) reason=%u, ta=%pM\n",&_LC1,&_LC1,"OnDeAuth");
    }
    iVar2 = rtw_get_stainfo(param_1 + 0x1360,iVar5 + 10);
    if (iVar2 == 0) {
      return 1;
    }
    *(int *)(((uint)&local_28 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_28 & 0xffffe000) + 4) + 0x200;
    iVar6 = iVar2 + 0xbb4;
    iVar5 = rtw_is_list_empty(iVar6);
    if (iVar5 == 0) {
      piVar3 = *(int **)(iVar2 + 3000);
      iVar5 = *(int *)(iVar2 + 0xbb4);
      *(int **)(iVar5 + 4) = piVar3;
      *piVar3 = iVar5;
      *(int *)(iVar2 + 0xbb4) = iVar6;
      *(int *)(iVar2 + 3000) = iVar6;
      *(char *)(param_1 + 0x14a0) = *(char *)(param_1 + 0x14a0) + -1;
      local_28 = 1;
      uVar1 = ap_free_sta(param_1,iVar2,0,uVar7);
    }
    else {
      uVar1 = 0;
    }
    __local_bh_enable_ip(0x3716e,0x200);
    associated_clients_update(param_1,uVar1,0x3f);
    return 1;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x200) != 0) goto LAB_000370e0;
  if ((*(uint *)(param_1 + 0xa14) & 0x2200) == 0) {
    uVar4 = 0;
    if (rtw_drv_log_level != 0) goto LAB_000371e4;
  }
  else {
    uVar4 = (uint)((uVar7 & 0xfffffffb) == 2);
    if (rtw_drv_log_level != 0) {
LAB_000371e4:
      local_20 = iVar5 + 10;
      local_28 = *(undefined4 *)(param_1 + 0x463c);
      local_24 = uVar7;
      local_1c = uVar4;
      printk("%s%sRTW: %s(%s) reason=%u, ta=%pM, ignore=%d\n",&_LC1,&_LC1,"OnDeAuth");
    }
    if (uVar4 != 0) goto LAB_000370e0;
  }
  receive_disconnect(param_1,iVar5 + 10,uVar7,0);
LAB_000370e0:
  *(undefined1 *)(param_1 + 0x5d0) = 0;
  return 1;
}
