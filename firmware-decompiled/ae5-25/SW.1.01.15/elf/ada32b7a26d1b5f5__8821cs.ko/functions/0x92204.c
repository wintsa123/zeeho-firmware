// 功能：实现 rtw_hal_def_value_init：初始化、分配或创建对象并建立所需关联；调用 rtw_init_hal_com_default_value，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_def_value_init
// 地址：0x92204
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_def_value_init(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbe9) = 0xff;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x10416);
  bVar3 = bVar1 & 1;
  if ((bVar1 & 2) != 0) {
    bVar3 = bVar3 | 2;
  }
  bVar2 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x10413);
  if ((bVar2 & 2) != 0) {
    bVar3 = bVar3 | 4;
  }
  if ((bVar1 & 4) != 0) {
    if ((bVar2 & 1) != 0) {
      bVar3 = bVar3 | 8;
    }
    if ((bVar2 & 2) != 0) {
      bVar3 = bVar3 | 0x10;
    }
  }
  if ((bVar1 & 8) != 0) {
    bVar3 = bVar3 | 0x40;
  }
  *(byte *)(param_1 + 0x2ada) = bVar3 & *(byte *)(param_1 + 0x2ada);
  (**(code **)(param_1 + 0x4564))(param_1);
  rtw_init_hal_com_default_value(param_1);
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x119) = 5;
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x11a) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x58) = 0;
  return;
}
