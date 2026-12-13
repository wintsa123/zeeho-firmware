// 功能：功能未能确认；通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_4202bb8c
// 地址：0x4202bb8c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202bb8c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(param_1 + 0x34))(param_1,param_2,0,0,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
