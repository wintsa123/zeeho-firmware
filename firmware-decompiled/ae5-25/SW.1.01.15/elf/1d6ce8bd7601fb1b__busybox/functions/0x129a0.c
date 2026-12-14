// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099060、VectorSignedToFloat，返回处理结果。
// 名称：FUN_000129a0
// 地址：0x129a0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000129a0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  double in_d0;
  double dVar4;

  uVar3 = (uint)(0.0 < in_d0) * (int)(longlong)in_d0 & 0xffff;
  uVar1 = FUN_00099060(uVar3);
  dVar4 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (in_d0 - dVar4) * 65535.0;
  iVar2 = FUN_00099060((uint)(0.0 < dVar4) * (int)(longlong)dVar4 & 0xffff);
  return uVar1 | iVar2 << 0x10;
}
