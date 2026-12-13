// 功能：功能未能确认；通过 *piVar1 + 0x24 处的函数指针间接调用。
// 名称：FUN_415ca4ce
// 地址：0x415ca4ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415ca4ce(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_415ca486(param_2);
  (**(code **)(*piVar1 + 0x24))(param_1,piVar1);
  return param_1;
}
