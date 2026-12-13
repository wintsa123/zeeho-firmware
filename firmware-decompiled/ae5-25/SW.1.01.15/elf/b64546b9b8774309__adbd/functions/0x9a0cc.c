// 功能：功能未能确认；函数体调用了 FUN_00075942。
// 名称：FUN_0009a0cc
// 地址：0x9a0cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a0cc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00075942(*param_1 + 0x14,param_2);
  }
  return uVar1;
}
