// 功能：功能未能确认；函数体调用了 FUN_000da9e0、FUN_000e39e4。
// 名称：__asan_describe_address
// 地址：0xd7d70
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_describe_address(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000da9e0();
  FUN_000e39e4(iVar1 + 0x10);
  FUN_00039980(param_1,1,&DAT_00115a58);
  iVar1 = FUN_000da9e0();
  FUN_000e3a54(iVar1 + 0x10);
  return;
}
