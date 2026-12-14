// 功能：实现 rtw_set_802_11_bssid：设置、写入或发送数据；调用 printk、_rtw_memcmp、rtw_disassoc_cmd、rtw_indicate_disconnect、rtw_free_assoc_resources_cmd，使用字符串 "%s%sRTW: set bssid:%pM "，并访问全局量 LAB_00022a76，根据条件分支处理。
// 名称：rtw_set_802_11_bssid
// 地址：0x229e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_802_11_bssid(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [128];

  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: set bssid:%pM\n",&_LC2,&_LC2,param_2);
  }
  if (*param_2 == '\0') {
    if (((param_2[1] == '\0') && (param_2[2] == '\0')) &&
       ((param_2[3] == '\0' && ((param_2[4] == '\0' && (param_2[5] == '\0')))))) {
      return 0;
    }
  }
  else if (((((*param_2 == -1) && (param_2[1] == -1)) && (param_2[2] == -1)) &&
           ((param_2[3] == -1 && (param_2[4] == -1)))) && (param_2[5] == -1)) {
    return 0;
  }
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Set BSSID under fw_state=0x%08x\n",&_LC2,&_LC2,*(undefined4 *)(param_1 + 0x18))
    ;
  }
  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 0x800) == 0) {
    if ((uVar2 & 0x80) != 0) {
      uVar3 = 1;
      goto LAB_00022a76;
    }
    if ((uVar2 & 0x41) != 0) {
      iVar1 = _rtw_memcmp(param_1 + 0x109,param_2,6);
      if (iVar1 == 1) {
        if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
          uVar3 = 1;
          goto LAB_00022a76;
        }
      }
      else {
        rtw_disassoc_cmd(param_1,0);
        if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
          rtw_indicate_disconnect(param_1,0);
        }
        rtw_free_assoc_resources_cmd(param_1,1,0);
        if ((*(uint *)(param_1 + 0x18) & 0x40) != 0) {
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffffbf;
          rtw_mi_update_iface_status(param_1 + 0x18,0x40);
          *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
          rtw_mi_update_iface_status(param_1 + 0x18,0x20);
        }
      }
    }
  }
  iVar1 = rtw_handle_tkip_countermeasure(param_1,"rtw_set_802_11_bssid");
  uVar3 = 0;
  if (iVar1 != 0) {
    _rtw_memset(param_1 + 0x70,0,0x24);
    _rtw_memcpy(param_1 + 0x94,param_2,6);
    *(undefined2 *)(param_1 + 0x9a) = 0;
    *(undefined4 *)(param_1 + 0x510) = 1;
    if ((*(uint *)(param_1 + 0x18) & 0x800) == 0) {
      uVar3 = rtw_do_join(param_1);
    }
    else {
      uVar3 = 1;
      *(undefined1 *)(param_1 + 0x1c) = 1;
    }
  }
LAB_00022a76:
  __local_bh_enable_ip(0x22a76,0x200);
  return uVar3;
}
