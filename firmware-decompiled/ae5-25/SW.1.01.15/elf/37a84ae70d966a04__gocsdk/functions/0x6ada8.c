// 功能：功能未能确认；可见对 log、floor 的调用。
// 名称：FUN_0006ada8
// 地址：0x6ada8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0006ada8(void)

{
  int iVar1;
  int iVar2;
  double in_d0;
  double dVar3;

  if (in_d0 <= 0.0759621091765857) {
    return 0;
  }
  if (35664.7189489147 <= in_d0) {
    return 0x4c;
  }
  dVar3 = log(in_d0);
  dVar3 = floor((dVar3 + 2.57752062648587) * 5.81954605750359);
  iVar1 = (int)(longlong)dVar3;
  iVar2 = iVar1 + 1;
  if (in_d0 <= ((double)(&DAT_00095608)[iVar1] + (double)(&DAT_00095608)[iVar1 + 1]) * 0.5) {
    iVar2 = iVar1;
  }
  return iVar2;
}
