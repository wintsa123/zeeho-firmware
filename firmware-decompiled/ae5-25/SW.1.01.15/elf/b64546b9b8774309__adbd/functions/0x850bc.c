// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004090a，返回处理结果。
// 名称：FUN_000850bc
// 地址：0x850bc
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000850bc(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_0004090a(*param_1);
  uVar2 = FUN_0004090a(param_1[1]);
  return uVar2 ^ iVar1 << 2;
}
