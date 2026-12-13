// 功能：功能未能确认；通过 param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_4202bbd4
// 地址：0x4202bbd4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202bbd4(int param_1)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = (**(code **)(param_1 + 0x34))();
  if (iVar1 != 0) {
    FUN_4202b968(param_1,local_14,iVar1);
  }
  return iVar1 != 0;
}
