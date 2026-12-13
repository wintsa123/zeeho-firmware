// 功能：功能未能确认；可见对 phydm_la_buffer_allocate、printk 的调用。
// 名称：phydm_la_set
// 地址：0xe131c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x6354) == 0) &&
     ((*(int *)(param_1 + 0x6344) != 0 || (iVar1 = phydm_la_buffer_allocate(), iVar1 != 0)))) {
    *(undefined4 *)(param_1 + 0x6354) = 1;
    printk("[LA Set Success] LA_State=(%d)\n");
    phydm_la_adc_smp_start(param_1);
  }
  else {
    printk("[LA Set Fail] LA_State=(%d)\n",*(undefined4 *)(param_1 + 0x6354));
  }
  return;
}
