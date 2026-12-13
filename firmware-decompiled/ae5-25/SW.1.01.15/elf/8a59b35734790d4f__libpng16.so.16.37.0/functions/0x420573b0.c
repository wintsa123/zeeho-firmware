// 功能：功能未能确认；函数体调用了 FUN_42057278、FUN_42057334。
// 名称：FUN_420573b0
// 地址：0x420573b0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_420573b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;

  if (*(char *)(param_1 + 0x298) == '\b') {
    uVar1 = FUN_42057278(param_2,param_3);
    return (uint)uVar1;
  }
  uVar2 = FUN_42057334();
  return uVar2;
}
