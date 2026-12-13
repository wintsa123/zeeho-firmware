// 功能：功能未能确认；通过 *piVar1 + 0x10 处的函数指针间接调用。
// 名称：FUN_41982370
// 地址：0x41982370
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41982370(undefined4 *param_1)

{
  int *piVar1;

  *param_1 = &PTR_FUN_41982370_1_41a281b8;
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(piVar1[1] + 0x44) = 0;
    (**(code **)(*piVar1 + 0x10))();
  }
  return param_1;
}
