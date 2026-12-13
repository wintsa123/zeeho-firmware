// 功能：重置 wifi_fw_87xx。
// 名称：reset_wifi_fw_87xx
// 地址：0xc0930
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int reset_wifi_fw_87xx(int param_1)

{
  int iVar1;
  undefined4 local_14;

  local_14 = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","reset_wifi_fw_87xx");
  iVar1 = ltecoex_reg_read_87xx(param_1,0x38,&local_14);
  if (iVar1 == 0) {
    FUN_000c0274(param_1,0);
    FUN_000c02b2(param_1);
    init_ofld_feature_state_machine_87xx(param_1);
    FUN_000c0274(param_1,1);
    iVar1 = ltecoex_reg_write_87xx(param_1,0x38,local_14);
    if (iVar1 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","reset_wifi_fw_87xx");
    }
  }
  return iVar1;
}
