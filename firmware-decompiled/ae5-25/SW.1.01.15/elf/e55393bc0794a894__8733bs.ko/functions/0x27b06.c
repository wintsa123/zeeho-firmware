// 功能：实现 rtw_indicate_disconnect：清理、释放相关资源或注销对象；调用 rtw_mi_update_iface_status、rtw_get_wps_ie、rtw_get_wps_attr、rtw_os_indicate_disconnect、rtw_set_ips_deny，操作全局量 LAB_00027ba0，根据条件分支处理，读写参数对象字段。
// 名称：rtw_indicate_disconnect
// 地址：0x27b06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_indicate_disconnect(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  int local_1c;

  iVar2 = param_1 + 0x18;
  local_1c = 0;
  if ((*(uint *)(param_1 + 0x18) & 0x100) != 0) {
    *(undefined1 *)(param_1 + 0x560) = 1;
  }
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfe7ffe7f;
  rtw_mi_update_iface_status(iVar2,0x1800180);
  iVar1 = *(int *)(param_1 + 0x49c);
  if ((((iVar1 != 0) && (iVar1 != -0x69)) &&
      (iVar1 = rtw_get_wps_ie(iVar1 + 0x101,*(int *)(iVar1 + 0xf1) + -0xc,0,&local_1c), iVar1 != 0))
     && ((local_1c != 0 &&
         (iVar1 = rtw_get_wps_attr(iVar1,local_1c,0x1041,0,auStack_20), iVar1 != 0)))) {
    *(undefined1 *)(iVar1 + 4) = 0;
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
    rtw_mi_update_iface_status(iVar2,1);
    if (((*(uint *)(param_1 + 0x18) & 1) == 0) && (*(char *)(param_1 + 0x20) != '\0'))
    goto LAB_00027ba0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  rtw_os_indicate_disconnect(param_1,param_2,param_3);
  rtw_set_ips_deny(param_1,3000);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
  rtw_mi_update_iface_status(iVar2,1);
  ATOMIC_SET(param_1 + 0x55c,0);
LAB_00027ba0:
  p2p_ps_wk_cmd(param_1,0,1);
  rtw_lps_ctrl_wk_cmd(param_1,3,0);
  return;
}
