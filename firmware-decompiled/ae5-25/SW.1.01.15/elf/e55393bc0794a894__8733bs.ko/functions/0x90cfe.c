// 功能：功能未能确认；可见对 update_mgntframe_attrib_addr、update_mgntframe_subtype 的调用。
// 名称：rtw_hal_mgnt_xmit
// 地址：0x90cfe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_mgnt_xmit(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  update_mgntframe_attrib_addr();
  update_mgntframe_subtype(param_1,param_2);
  if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(char *)(param_1 + 0x1df9) == '\x01')) {
    rtw_mgmt_xmitframe_coalesce(param_1,*(undefined4 *)(param_2 + 0xcc),param_2);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = mgmt_xmitframe_enqueue_for_sleeping_sta(param_1,param_2);
    __local_bh_enable_ip(0x90d46,0x200);
    if (iVar1 == 0xe) {
      return 0xe;
    }
  }
  uVar2 = (**(code **)(param_1 + 0x452c))(param_1,param_2);
  return uVar2;
}
