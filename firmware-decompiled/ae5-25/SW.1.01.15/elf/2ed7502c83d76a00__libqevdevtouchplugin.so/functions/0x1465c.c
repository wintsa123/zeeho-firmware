// 功能：功能未能确认；函数体调用了 FUN_00013fa2。
// 名称：FUN_0001465c
// 地址：0x1465c
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001465c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    *param_1 = *puVar1;
    FUN_00013fa2();
  }
  return;
}
