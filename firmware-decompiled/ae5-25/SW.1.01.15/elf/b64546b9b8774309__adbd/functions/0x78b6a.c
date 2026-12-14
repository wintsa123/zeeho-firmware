// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000829f0、FUN_0003dcba、FUN_0002a054，返回处理结果。
// 名称：FUN_00078b6a
// 地址：0x78b6a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00078b6a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_000829f0(0,param_2);
  iVar2 = FUN_0003dcba(param_1,uVar1);
  FUN_0002a054(uVar1);
  return 0 < iVar2;
}
