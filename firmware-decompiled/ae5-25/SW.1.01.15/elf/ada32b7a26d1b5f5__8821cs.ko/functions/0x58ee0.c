// 功能：实现 xmitframe_enqueue_for_sleeping_sta：设置、写入或发送数据；调用 rtw_get_stainfo、printk、psta、state、warn_slowpath_null，使用字符串 "%s%sRTW: %s, pattrib->psta(%p) != psta(%p) "，并访问全局量 LAB_00058f80，根据条件分支处理。
// 名称：xmitframe_enqueue_for_sleeping_sta
// 地址：0x58ee0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 xmitframe_enqueue_for_sleeping_sta(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined4 uVar6;
  uint local_20;
  char *local_1c;

  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    return 0;
  }
  bVar4 = *(byte *)((int)param_2 + 0x5d);
  uVar2 = rtw_get_stainfo(param_1 + 0x13b8,(byte *)((int)param_2 + 0x5d));
  if (param_2[0x1f] != uVar2) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_20 = param_2[0x1f];
    local_1c = (char *)uVar2;
    printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC1,&_LC1,
           "xmitframe_enqueue_for_sleeping_sta");
    return 0;
  }
  if (uVar2 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s, psta==NUL\n",&_LC1,&_LC1,"xmitframe_enqueue_for_sleeping_sta");
    return 0;
  }
  if ((*(uint *)(uVar2 + 0x200) & 1) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    local_20 = *(uint *)(uVar2 + 0x200);
    printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
           "xmitframe_enqueue_for_sleeping_sta");
    return 0;
  }
  if ((char)param_2[0x1c] == '\x01') {
    if ((bVar4 & 1) == 0) {
      return 0;
    }
    if (*(char *)(param_2[0x35] + 0x2edb) != '\x01') {
      cVar1 = *(char *)(param_2[0x35] + 0x2fa3);
      if (cVar1 == '\x01') {
        if (((short)param_2[3] != -0x7772 && (short)param_2[3] != 0x806) &&
           (*(char *)((int)param_2 + 0xb) == '\0')) {
          return 0;
        }
      }
      else if (cVar1 != '\0') {
        if (cVar1 == '\x02') {
          return 0;
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_xmit.c",0x1505);
        return 0;
      }
    }
    *(undefined1 *)((int)param_2 + 0x71) = 0x11;
    return 0;
  }
  if ((bVar4 & 1) != 0) {
    *(int *)(((uint)&local_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_20 & 0xffffe000) + 4) + 0x200;
    iVar3 = rtw_tim_map_anyone_be_set(param_1,*(undefined4 *)(param_1 + 0x1514));
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      piVar5 = (int *)param_2[1];
      iVar3 = *param_2;
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *param_2 = (int)param_2;
      param_2[1] = (int)param_2;
      rtw_list_insert_tail(param_2,uVar2 + 0x1e8);
      *(int *)(uVar2 + 0x1f0) = *(int *)(uVar2 + 0x1f0) + 1;
      iVar3 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),0);
      rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x1518),0);
      rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x1514),0);
      if (iVar3 == 0) {
        if (((((param_2[0x17] & 0xffff00U) == 0xffff00) && (*(char *)((int)param_2 + 0x5f) == -1))
            && ((short)param_2[0x18] == -1)) && (*(char *)((int)param_2 + 0x62) == -1)) {
          local_1c = "buffer BC";
          local_20 = 0;
          _update_beacon(param_1,5,0,1);
          uVar6 = 1;
        }
        else {
          local_1c = "buffer MC";
          local_20 = 0;
          _update_beacon(param_1,5,0,1);
          uVar6 = 1;
        }
      }
      else {
        chk_bmc_sleepq_cmd(param_1);
        uVar6 = 1;
      }
    }
    __local_bh_enable_ip(0x59074,0x200);
    return uVar6;
  }
  *(int *)(((uint)&local_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_20 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(uVar2 + 0x200) & 4) == 0) {
    uVar6 = 0;
    goto LAB_00058f80;
  }
  iVar3 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1514),*(undefined1 *)(uVar2 + 0x28)
                            );
  if (iVar3 == 0) {
    uVar6 = 0;
    goto LAB_00058f80;
  }
  piVar5 = (int *)param_2[1];
  iVar3 = *param_2;
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  rtw_list_insert_tail(param_2,uVar2 + 0x1e8);
  *(int *)(uVar2 + 0x1f0) = *(int *)(uVar2 + 0x1f0) + 1;
  bVar4 = *(byte *)((int)param_2 + 0x47);
  if (bVar4 < 6) {
    if (bVar4 < 4) {
      if (1 < (byte)(bVar4 - 1)) goto LAB_000591c0;
      bVar4 = *(byte *)(uVar2 + 0xcc5) & 1;
    }
    else {
      bVar4 = *(byte *)(uVar2 + 0xcc7) & 1;
    }
  }
  else if ((byte)(bVar4 - 6) < 2) {
    bVar4 = *(byte *)(uVar2 + 0xcc8) & 1;
  }
  else {
LAB_000591c0:
    bVar4 = *(byte *)(uVar2 + 0xcc6) & 1;
  }
  if (bVar4 == 0) {
    if (*(char *)(uVar2 + 0xcc9) == '\0') {
      uVar6 = 1;
      goto LAB_00058f80;
    }
  }
  else {
    *(int *)(uVar2 + 0xccc) = *(int *)(uVar2 + 0xccc) + 1;
    if (*(char *)(uVar2 + 0xcc9) != '\0') {
      uVar6 = 1;
      goto LAB_00058f80;
    }
  }
  iVar3 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x1518),*(undefined1 *)(uVar2 + 0x28)
                            );
  rtw_tim_map_set(param_1,*(undefined4 *)(param_1 + 0x1518),*(undefined1 *)(uVar2 + 0x28));
  if (iVar3 == 0) {
    local_1c = "buffer UC";
    local_20 = 0;
    _update_beacon(param_1,5,0,1);
    uVar6 = 1;
  }
  else {
    uVar6 = 1;
  }
LAB_00058f80:
  __local_bh_enable_ip(0x58f80,0x200);
  return uVar6;
}
