// 功能：功能未能确认；可见对 VectorSignedFixedToFloat、VectorSignedToFloat 的调用。
// 名称：FUN_001819ac
// 地址：0x1819ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001819ac(void)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  undefined4 extraout_s15;
  double dVar4;

  iVar1 = FUN_00181924();
  dVar4 = (double)VectorSignedFixedToFloat(CONCAT44(extraout_s15,iVar1),0x20,1);
  iVar2 = (int)(longlong)dVar4;
  dVar3 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (dVar3 < dVar4) {
    iVar2 = iVar2 + 1;
  }
  if (-1 < iVar1 << 0x1f) {
    iVar2 = -iVar2;
  }
  return iVar2;
}
