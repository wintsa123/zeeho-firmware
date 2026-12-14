// 功能：实现 phydm_la_set：设置、写入或发送数据；调用 phydm_la_buffer_allocate、printk、phydm_la_adc_smp_start，使用字符串 "[LA Set Success] LA_State=(%d) "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_la_set
// 地址：0xe19c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_la_set(int param_1)

{
  int iVar1;

  if ((*(int *)(param_1 + 0x40dc) == 0) &&
     ((*(int *)(param_1 + 0x40cc) != 0 || (iVar1 = phydm_la_buffer_allocate(), iVar1 != 0)))) {
    *(undefined4 *)(param_1 + 0x40dc) = 1;
    printk("[LA Set Success] LA_State=(%d)\n");
    phydm_la_adc_smp_start(param_1);
  }
  else {
    printk("[LA Set Fail] LA_State=(%d)\n",*(undefined4 *)(param_1 + 0x40dc));
  }
  return;
}
