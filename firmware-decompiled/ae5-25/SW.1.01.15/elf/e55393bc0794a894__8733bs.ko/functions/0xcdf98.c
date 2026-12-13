// 功能：功能未能确认。
// 名称：phydm_get_signal_quality
// 地址：0xcdf98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

ulonglong phydm_get_signal_quality(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if ((0x28 < *(byte *)(param_1 + 1)) && (*(char *)(param_2 + 0x78) == '\0')) {
    return CONCAT44(param_2,100);
  }
  uVar1 = (uint)*(byte *)(param_3 + 4);
  if (0x40 < uVar1) {
    return (ulonglong)param_2 << 0x20;
  }
  if (uVar1 < 0x14) {
    return CONCAT44(param_2,100);
  }
  iVar2 = uVar1 * -100 + 0x1900;
  return CONCAT44(iVar2 * 0x2e8ba2e9,iVar2 / 0x2c) & 0xffffffff000000ff;
}
