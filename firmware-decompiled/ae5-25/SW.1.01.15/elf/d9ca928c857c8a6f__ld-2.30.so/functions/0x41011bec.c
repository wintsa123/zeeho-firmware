// 功能：功能未能确认；函数体调用了 FUN_41011190。
// 名称：FUN_41011bec
// 地址：0x41011bec
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41011bec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = FUN_41011190(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
  DAT_41029954 = -uVar1;
  return 0xffffffff;
}
