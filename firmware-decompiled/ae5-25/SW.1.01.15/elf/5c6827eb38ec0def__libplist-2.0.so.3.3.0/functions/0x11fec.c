// 功能：功能未能确认；通过 param_1 + 0x4004 处的函数指针间接调用。
// 名称：FUN_00011fec
// 地址：0x11fec
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00011fec(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x4004))(param_2);
  puVar3 = *(undefined4 **)(param_1 + (uVar1 & 0xfff) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    do {
      iVar2 = (**(code **)(param_1 + 0x4008))(*puVar3,param_2);
      if (iVar2 != 0) {
        return puVar3[1];
      }
      puVar3 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)0x0);
  }
  return 0;
}
