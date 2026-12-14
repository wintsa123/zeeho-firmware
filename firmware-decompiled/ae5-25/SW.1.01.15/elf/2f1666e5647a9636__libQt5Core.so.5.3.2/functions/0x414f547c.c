// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：FUN_414f547c
// 地址：0x414f547c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f547c(void)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  double in_d0;
  double dVar3;

  uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 < 0.0) << 0x1f;
  if (SUB41(uVar1 >> 0x1f,0) == NAN(in_d0)) {
    return (int)(longlong)(in_d0 + 0.5);
  }
  iVar2 = (int)(longlong)(in_d0 - 1.0);
  dVar3 = (double)VectorSignedToFloat(iVar2,(byte)(uVar1 >> 0x16) & 3);
  return (int)(longlong)((in_d0 - dVar3) + 0.5) + iVar2;
}
