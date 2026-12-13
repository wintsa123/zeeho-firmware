// 功能：功能未能确认；通过 iVar2 + 0x54 处的函数指针间接调用。
// 名称：FUN_0002b924
// 地址：0x2b924
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b924(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x214);
  *param_4 = 0;
  param_4[1] = 0;
  if (iVar2 != 0) {
    uVar1 = (**(code **)(iVar2 + 0x54))();
    *param_4 = uVar1;
  }
  return 0;
}
