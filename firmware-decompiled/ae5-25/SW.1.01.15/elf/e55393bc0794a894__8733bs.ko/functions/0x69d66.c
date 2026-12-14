// 功能：实现 rtw_reset_drv_sw：清理、释放相关资源或注销对象；调用 rtw_hal_def_value_init、ATOMIC_READ、ATOMIC_SET、rtw_mi_update_iface_status、rtw_hal_sreset_reset_value，读写参数对象字段，返回处理结果。
// 名称：rtw_reset_drv_sw
// 地址：0x69d66
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_reset_drv_sw(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  rtw_hal_def_value_init();
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffd);
  uVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 0xb6c);
  ATOMIC_SET(*(int *)(param_1 + 0x14) + 0xb6c,uVar1 & 0xfffffffe);
  *(undefined1 *)(param_1 + 0x476d) = 0;
  *(undefined4 *)(param_1 + 0x10a8) = 0;
  *(undefined4 *)(param_1 + 0x10ac) = 0;
  *(undefined4 *)(param_1 + 0x1210) = 0;
  *(undefined4 *)(param_1 + 0x1214) = 0;
  *(undefined1 *)(param_1 + 0x5d0) = 0;
  *(undefined1 *)(param_1 + 0x5d6) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff77f;
  rtw_mi_update_iface_status(param_1 + 0x18,0x880);
  rtw_hal_sreset_reset_value(param_1);
  *(undefined1 *)(iVar2 + 0xc60) = 0;
  *(undefined1 *)(param_1 + 0x6f8) = 0;
  *(undefined1 *)(param_1 + 0x6f9) = 0;
  rtw_mi_update_iface_status(param_1 + 0x18,0);
  sitesurvey_set_offch_state(param_1,0);
  mod_timer(param_1 + 0x131c,jiffies + (uint)(*(int *)(param_1 + 0x133c) * 100) / 1000,
            *(int *)(param_1 + 0x133c) * 0x6666666c);
  return 1;
}
