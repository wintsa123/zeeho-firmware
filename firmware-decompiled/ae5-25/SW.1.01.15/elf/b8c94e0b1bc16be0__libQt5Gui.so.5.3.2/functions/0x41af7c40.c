// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：FUN_41af7c40
// 地址：0x41af7c40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af7c40(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    *param_1 = *puVar1;
    FUN_41ad6a76();
  }
  return;
}
