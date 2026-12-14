// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_00087ec4、FUN_00020a34、s、p，使用字符串 "N/A"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00087ed6
// 地址：0x87ed6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00087ed6(undefined4 *param_1)

{
  undefined4 extraout_r1;
  char *pcVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pcVar1 = (char *)param_1[2];
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "N/A";
  }
  FUN_000204c8(2,"%s: deinit bss %s","hostapd_bss_deinit",pcVar1);
  FUN_00087ec4(param_1);
  FUN_00020a34(param_1[0x14a],3,"AP-DISABLED ");
  pcVar1 = (char *)param_1[2];
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "N/A";
  }
  FUN_000204c8(2,"%s(hapd=%p (%s))","hostapd_cleanup",param_1,pcVar1,extraout_r1,unaff_r4,unaff_lr);
  if ((*(int *)*param_1 != 0) && (*(int *)(*(int *)*param_1 + 0xc) != 0)) {
    FUN_00020a34(param_1[0x14a],3,"CTRL-EVENT-TERMINATING ");
    (**(code **)(*(int *)*param_1 + 0xc))(param_1);
  }
  FUN_00087c62(param_1);
  return;
}
