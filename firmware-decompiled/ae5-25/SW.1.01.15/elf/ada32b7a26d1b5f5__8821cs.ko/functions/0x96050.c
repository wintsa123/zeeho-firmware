// 功能：实现 rtw_hal_update_sta_wset：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2c3。
// 名称：rtw_hal_update_sta_wset
// 地址：0x96050
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_update_sta_wset(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(param_2 + 0x2c3);
  uVar2 = bVar1 & 1;
  if ((bVar1 & 6) != 0) {
    uVar2 = uVar2 | 2;
  }
  if ((bVar1 & 0x18) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((bVar1 & 0x40) != 0) {
    uVar2 = uVar2 | 8;
  }
  *(uint *)(param_2 + 0x68) = uVar2;
  return;
}
