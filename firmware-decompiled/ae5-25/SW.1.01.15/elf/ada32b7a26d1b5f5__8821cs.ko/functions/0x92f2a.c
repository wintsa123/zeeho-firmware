// 功能：实现 rtw_hal_mgnt_xmit：处理相关业务逻辑；调用 update_mgntframe_attrib_addr、update_mgntframe_subtype、rtw_mgmt_xmitframe_coalesce、mgmt_xmitframe_enqueue_for_sleeping_sta、__local_bh_enable_ip，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_hal_mgnt_xmit
// 地址：0x92f2a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_mgnt_xmit(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  update_mgntframe_attrib_addr();
  update_mgntframe_subtype(param_1,param_2);
  if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(char *)(param_1 + 0x1e51) == '\x01')) {
    rtw_mgmt_xmitframe_coalesce(param_1,*(undefined4 *)(param_2 + 0xcc),param_2);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x210) != 0) {
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = mgmt_xmitframe_enqueue_for_sleeping_sta(param_1,param_2);
    __local_bh_enable_ip(0x92f72,0x200);
    if (iVar1 == 0xe) {
      return 0xe;
    }
  }
  uVar2 = (**(code **)(param_1 + 0x4594))(param_1,param_2);
  return uVar2;
}
