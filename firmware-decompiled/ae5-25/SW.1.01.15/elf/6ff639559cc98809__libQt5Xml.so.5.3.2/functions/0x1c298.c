// 功能：功能未能确认；通过 *piVar1 + 0x30 处的函数指针间接调用。
// 名称：FUN_0001c298
// 地址：0x1c298
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001c298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x14); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
    (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,param_4);
  }
  return;
}
