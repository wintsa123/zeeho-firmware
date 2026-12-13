// 功能：功能未能确认；函数体调用了 FUN_41b11578、FUN_41b11bbc。
// 名称：FUN_41b11bf6
// 地址：0x41b11bf6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11bf6(undefined4 *param_1)

{
  undefined4 *puVar1;
  ushort local_30 [10];
  undefined1 auStack_1c [8];

  FUN_41b11578(local_30,*(undefined4 *)*param_1);
  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    puVar1 = puVar1 + -1;
    if (*(ushort *)*puVar1 <= local_30[0]) break;
    FUN_41b11bbc(*(undefined4 *)*param_1);
    *param_1 = puVar1;
  }
  FUN_41b11bbc(*(undefined4 *)*param_1,local_30);
  FUN_41adc2cc(auStack_1c);
  return;
}
