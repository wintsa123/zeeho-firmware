// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：rx_shift_87xx
// 地址：0xb9e50
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rx_shift_87xx(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x10c);
  if (param_2 == 1) {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 | 2;
  }
  else {
    pcVar2 = *(code **)(iVar3 + 0xcc);
    bVar1 = bVar1 & 0xfd;
  }
  (*pcVar2)(param_1,0x10c,bVar1);
  return;
}
