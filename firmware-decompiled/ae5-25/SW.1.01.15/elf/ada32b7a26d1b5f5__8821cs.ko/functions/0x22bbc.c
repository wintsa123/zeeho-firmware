// 功能：实现 rtw_set_802_11_infrastructure_mode：设置、写入或发送数据；调用 stop_ap_mode、__local_bh_enable_ip、rtw_disassoc_cmd、rtw_free_assoc_resources_cmd、rtw_indicate_disconnect，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_ioctl_…"，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_set_802_11_infrastructure_mode
// 地址：0x22bbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_set_802_11_infrastructure_mode(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_20;

  if (*(uint *)(param_1 + 0x171) == param_2) {
    uVar2 = 1;
  }
  else {
    bVar5 = (*(uint *)(param_1 + 0x171) & 0xfffffffd) == 4;
    uStack_20 = param_4;
    if (bVar5) {
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
      stop_ap_mode();
    }
    *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    uVar3 = *(uint *)(param_1 + 0x18);
    uVar4 = uVar3 & 1;
    if (param_3 != 0) {
      __local_bh_enable_ip(0x22c60,0x200);
    }
    if ((uVar4 != 0) || (*(int *)(param_1 + 0x171) == 0)) {
      rtw_disassoc_cmd(param_1,0,param_3);
    }
    if ((uVar3 & 0x41) != 0) {
      rtw_free_assoc_resources_cmd(param_1,1,param_3);
      if (1 < *(uint *)(param_1 + 0x171)) {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        rtw_indicate_disconnect(param_1,0);
      }
    }
    if (param_3 != 0) {
      *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
    }
    iVar1 = param_1 + 0x18;
    *(uint *)(param_1 + 0x171) = param_2;
    *(undefined4 *)(param_1 + 0x18) = 0;
    rtw_mi_update_iface_status(iVar1,0xffffffff);
    switch(param_2) {
    case 0:
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x20;
      rtw_mi_update_iface_status(iVar1,0x20);
      uVar2 = 1;
      break;
    case 1:
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
      rtw_mi_update_iface_status(iVar1,8);
      if (bVar5) {
        rtw_init_bcmc_stainfo(param_1);
        uVar2 = 1;
      }
      else {
        uVar2 = 1;
      }
      break;
    case 2:
    case 3:
      uVar2 = 1;
      break;
    case 4:
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x10;
      rtw_mi_update_iface_status(iVar1,0x10);
      start_ap_mode(param_1);
      uVar2 = 1;
      break;
    default:
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ioctl_set.c",0x221);
      uVar2 = 0;
    }
    __local_bh_enable_ip(0x22cf6,0x200);
  }
  return uVar2;
}
