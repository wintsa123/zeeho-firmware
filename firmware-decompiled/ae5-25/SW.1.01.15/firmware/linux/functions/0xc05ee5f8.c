// 功能：功能未能确认；可见对 _sp_i2cm_psu_power_part_0、i2c_del_adapter 的调用。
// 名称：sp_i2c_remove
// 地址：0xc05ee5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_i2c_remove(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(int *)(iVar1 + 0x178) == 0) {
    _sp_i2cm_psu_power_part_0(1);
    i2c_del_adapter(iVar1 + 8);
    if (*(int *)(iVar1 + 0x178) < 1) goto LAB_c05ee640;
LAB_c05ee614:
    if (*(int *)(iVar1 + 0x200) == 0) {
      return 0;
    }
  }
  else {
    i2c_del_adapter(iVar1 + 8);
    if (0 < *(int *)(iVar1 + 0x178)) goto LAB_c05ee614;
LAB_c05ee640:
    hal_i2cm_disable();
    free_irq(*(undefined4 *)(iVar1 + 0x1f8),0);
    if (*(int *)(iVar1 + 0x200) == 0) goto LAB_c05ee61e;
  }
  sp_chunk_free();
LAB_c05ee61e:
  if (*(int *)(iVar1 + 0x178) == 0) {
    _sp_i2cm_psu_power_part_0();
  }
  return 0;
}
