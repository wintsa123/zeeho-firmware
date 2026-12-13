// 功能：功能未能确认；可见对 _sp_i2cm_psu_power_part_0、hal_i2cm_enable 的调用。
// 名称：sp_i2c_resume
// 地址：0xc05ee590
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_i2c_resume(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(iVar2 + 0x178);
  if (iVar1 == 0) {
    _sp_i2cm_psu_power_part_0(1);
    iVar1 = *(int *)(iVar2 + 0x178);
  }
  if ((iVar1 < 1) && (hal_i2cm_enable(), *(int *)(iVar2 + 0x178) == 0)) {
    _sp_i2cm_psu_power_part_0();
    return 0;
  }
  return 0;
}
