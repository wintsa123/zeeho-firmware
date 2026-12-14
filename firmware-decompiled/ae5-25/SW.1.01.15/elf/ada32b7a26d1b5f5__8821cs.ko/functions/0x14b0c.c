// 功能：实现 rtw_create_ibss_post_hdl：初始化、分配或创建对象并建立所需关联；调用 mod_timer、del_timer、_rtw_alloc_network、rtw_get_oldest_wlan_network、__local_bh_enable_ip，操作全局量 LAB_00014ba2，根据条件分支处理，读写参数对象字段。
// 名称：rtw_create_ibss_post_hdl
// 地址：0x14b0c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_create_ibss_post_hdl(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [128];

  if (param_2 != 0) {
    mod_timer(param_1 + 0x4f0,jiffies);
  }
  del_timer(param_1 + 0x4f0);
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar1 = _rtw_alloc_network(param_1 + 0x18);
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (iVar1 == 0) {
    iVar1 = rtw_get_oldest_wlan_network(param_1 + 0x60);
    if (iVar1 == 0) {
      __local_bh_enable_ip(0x14bd8,0x200);
      goto LAB_00014ba2;
    }
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  else {
    rtw_list_insert_tail(iVar1,param_1 + 0x60);
  }
  *(int *)(param_1 + 0x2afb) = *(int *)(param_1 + 0x2b83) + 0x94;
  _rtw_memcpy(iVar1 + 0x69,param_1 + 0x2afb);
  _rtw_memcpy(param_1 + 0x105,param_1 + 0x2afb,*(int *)(param_1 + 0x2b83) + 0x94);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffff7f;
  rtw_mi_update_iface_status(param_1 + 0x18,0x80);
  __local_bh_enable_ip(0x14b98,0x200);
LAB_00014ba2:
  __local_bh_enable_ip(0x14ba2,0x200);
  return;
}
