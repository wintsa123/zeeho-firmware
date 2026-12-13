// 功能：显示 init_imu_value。
// 名称：show_init_imu_value
// 地址：0x111ac
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4
show_init_imu_value(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00010702(*(undefined4 *)(_LANCHOR1 + 4));
  if (iVar1 < 0) {
    printk("qmi8658%s L%d %s: g_qmi8658 read id fail!\n","show_init_imu_value",0x330,
           "show_init_imu_value",param_4);
  }
  qmi8658_initialize(*(undefined4 *)(_LANCHOR1 + 4));
  FUN_00010f1e(*(undefined4 *)(_LANCHOR1 + 0x23c),*(undefined4 *)(_LANCHOR1 + 0x240));
  FUN_00010e6c(*(undefined4 *)(_LANCHOR1 + 0x24c),*(undefined4 *)(_LANCHOR1 + 0x250));
  qmi8658_enable_sensors(3,1);
  builtin_strncpy(param_3,"init done!\n",0xc);
  return 0xb;
}
