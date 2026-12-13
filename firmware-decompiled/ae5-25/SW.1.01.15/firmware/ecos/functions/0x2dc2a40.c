// 功能：功能未能确认；通过 param_1 + 0x24 处的函数指针间接调用。
// 名称：FUN_ram_02dc2a40
// 地址：0x2dc2a40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc2a40(int param_1,uint param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0x28) == 0) || (*(code **)(param_1 + 0x24) == (code *)0x0)) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(param_1 + 0x24))(*(int *)(param_1 + 0x28),param_2 | 0x10000,0xffff,0xffff);
  return uVar1;
}
