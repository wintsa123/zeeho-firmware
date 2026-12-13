// 功能：功能未能确认；函数体调用了 FUN_00016c98、FUN_00016d46。
// 名称：FUN_00016db0
// 地址：0x16db0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

uint FUN_00016db0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x2a0) == '\b') {
    uVar1 = FUN_00016c98();
    return (uint)uVar1;
  }
  uVar2 = FUN_00016d46(param_2,param_3,param_3,param_4);
  return uVar2;
}
