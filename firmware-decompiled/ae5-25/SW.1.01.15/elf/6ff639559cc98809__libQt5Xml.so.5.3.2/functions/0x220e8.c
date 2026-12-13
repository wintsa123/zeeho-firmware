// 功能：功能未能确认；函数体调用了 FUN_00021d8c。
// 名称：FUN_000220e8
// 地址：0x220e8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_000220e8(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_00021d8c(*param_1 + 4), iVar1 == 0)) &&
     ((int *)*param_1 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
