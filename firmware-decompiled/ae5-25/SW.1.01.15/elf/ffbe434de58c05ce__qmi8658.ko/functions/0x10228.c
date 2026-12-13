// 功能：显示 sensordata_value。
// 名称：show_sensordata_value
// 地址：0x10228
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void show_sensordata_value(undefined4 param_1,undefined4 param_2,char *param_3)

{
  qmi8658_read_accel_xyz(_LANCHOR1 + 0x1c);
  qmi8658_read_gyro_xyz(_LANCHOR1 + 0x28);
  sprintf(param_3,"%d %d %d\t%d %d %d\n",*(int *)(_LANCHOR1 + 0x1c),*(int *)(_LANCHOR1 + 0x20),
          *(int *)(_LANCHOR1 + 0x24),*(int *)(_LANCHOR1 + 0x28),*(int *)(_LANCHOR1 + 0x2c),
          *(int *)(_LANCHOR1 + 0x30));
  return;
}
