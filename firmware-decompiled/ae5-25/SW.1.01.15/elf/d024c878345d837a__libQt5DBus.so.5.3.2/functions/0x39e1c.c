// 功能：功能未能确认；函数体调用了 FUN_00038028、FUN_00024890。
// 名称：FUN_00039e1c
// 地址：0x39e1c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00039e1c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00038028(param_2 + 0x10);
  FUN_00024890(param_1,uVar1,0xffffffff);
  return param_1;
}
