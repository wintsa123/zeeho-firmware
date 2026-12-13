// 功能：功能未能确认；函数体调用了 FUN_4202d678、FUN_4202d690。
// 名称：FUN_4202d6b4
// 地址：0x4202d6b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d6b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_4202d678();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_4202d690(param_1,param_2);
  return 1;
}
