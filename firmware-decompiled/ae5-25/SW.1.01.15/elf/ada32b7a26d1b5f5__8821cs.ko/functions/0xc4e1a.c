// 功能：实现 pinmux_sdio_int_polarity_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128。
// 名称：pinmux_sdio_int_polarity_88xx
// 地址：0xc4e1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void pinmux_sdio_int_polarity_88xx(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x72);
  bVar2 = bVar1 | 8;
  if (param_2 != 0) {
    bVar2 = bVar1 & 0xf7;
  }
  (**(code **)(iVar3 + 0xcc))(param_1,0x72,bVar2);
  return;
}
