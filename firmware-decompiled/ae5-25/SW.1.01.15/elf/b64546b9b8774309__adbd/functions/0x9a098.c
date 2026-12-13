// 功能：功能未能确认；函数体调用了 FUN_00076e6a。
// 名称：FUN_0009a098
// 地址：0x9a098
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a098(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00076e6a(*param_1 + 0x10,param_2);
  }
  return uVar1;
}
