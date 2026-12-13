// 功能：功能未能确认；函数体调用了 FUN_41006378。
// 名称：FUN_41000c88
// 地址：0x41000c88
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41000c88(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_41006378(param_1[1],*param_1,param_1[2] != 0x20000000,0,param_1[2],0);
  param_1[3] = uVar1;
  return;
}
