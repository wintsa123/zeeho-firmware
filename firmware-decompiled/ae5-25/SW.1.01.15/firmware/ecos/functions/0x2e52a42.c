// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e52a42
// 地址：0x2e52a42
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e52a42(uint param_1,uint param_2)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if ((1 < param_1) || (2 < param_2)) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_AdcMux");
    FUN_ram_02e6869e("Just support ADC0/ADC1  now:%d\n",param_1);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_AdcMux");
    FUN_ram_02e6869e("Just support AIN0~2  now:%d\n",param_2);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0xfffffff8;
  }
  if (param_1 == 1) {
    _DAT_ram_9c001fec = param_2 << 0x14 | param_2 << 0x10 | _DAT_ram_9c001fec & 0xffccffff;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_AdcMux");
    FUN_ram_02e6869e("adc0 just for mic \n");
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
