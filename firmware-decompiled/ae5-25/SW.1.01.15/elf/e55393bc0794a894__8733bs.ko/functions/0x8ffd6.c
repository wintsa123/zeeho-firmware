// 功能：实现 rtw_hal_def_value_init：初始化、分配或创建对象并建立所需关联；调用 rtw_init_hal_com_default_value，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_def_value_init
// 地址：0x8ffd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_def_value_init(int param_1)

{
  code cVar1;
  code cVar2;
  byte bVar3;

  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xc1d) = 0xff;
  cVar2 = rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 6];
  bVar3 = (byte)cVar2 & 1;
  if (((byte)cVar2 & 2) != 0) {
    bVar3 = bVar3 | 2;
  }
  cVar1 = rtw_dm_ra_mask_wk_cmd[*(int *)(param_1 + 0x44f0) + 3];
  if (((byte)cVar1 & 2) != 0) {
    bVar3 = bVar3 | 4;
  }
  if (((byte)cVar2 & 4) != 0) {
    if (((byte)cVar1 & 1) != 0) {
      bVar3 = bVar3 | 8;
    }
    if (((byte)cVar1 & 2) != 0) {
      bVar3 = bVar3 | 0x10;
    }
  }
  *(byte *)(param_1 + 0x2a82) = bVar3 & *(byte *)(param_1 + 0x2a82);
  (**(code **)(param_1 + 0x44fc))(param_1);
  rtw_init_hal_com_default_value(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x10d) = 5;
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x10e) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x58) = 0;
  return;
}
