// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4b30，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4b48
// 地址：0xa4b48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a4b48(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_000a4b30();
  uVar2 = iVar1 << (0x1fU - param_2 & 0xff);
  if (((uint)(0 < param_1) & uVar2 >> 0x1f) != 0) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}
