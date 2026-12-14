// 功能：输出 /proc/driver/rtc 内容：尝试读取时间和闹钟，按格式打印 rtc_time/rtc_date、alrm_time/alrm_date（字段越界输出 **）、alarm_IRQ 与 alrm_pending、update/periodic IRQ 启用状态、周期中断频率与 max user IRQ 频率，并输出 24hr 及驱动自定义 proc 回调信息。
// 名称：rtc_proc_show
// 地址：0xc05eaec4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_proc_show(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  char cStack_40;
  char cStack_3f;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;

  puVar3 = *(undefined4 **)(param_1 + 0x48);
  iVar4 = puVar3[0x55];
  iVar1 = rtc_read_time(puVar3,&uStack_64);
  if (iVar1 == 0) {
    seq_printf(param_1,"rtc_time\t: %02d:%02d:%02d\nrtc_date\t: %04d-%02d-%02d\n",uStack_5c,
               uStack_60,uStack_64,iStack_50 + 0x76c,iStack_54 + 1,uStack_58);
    iVar1 = rtc_read_alarm(puVar3,&cStack_40);
  }
  else {
    iVar1 = rtc_read_alarm(puVar3,&cStack_40);
  }
  if (iVar1 != 0) goto LAB_c05eaee6;
  seq_printf(param_1,"alrm_time\t: ");
  if (uStack_34 < 0x19) {
    seq_printf(param_1,"%02d:");
    if (0x3b < uStack_38) goto LAB_c05eb096;
LAB_c05eaf68:
    seq_printf(param_1,"%02d:");
    if (uStack_3c < 0x3c) goto LAB_c05eaf7e;
LAB_c05eb0ac:
    seq_printf(param_1,"**\n");
  }
  else {
    seq_printf(param_1,&DAT_c077b3bc);
    if (uStack_38 < 0x3c) goto LAB_c05eaf68;
LAB_c05eb096:
    seq_printf(param_1,&DAT_c077b3bc);
    if (0x3b < uStack_3c) goto LAB_c05eb0ac;
LAB_c05eaf7e:
    seq_printf(param_1,"%02d\n");
  }
  seq_printf(param_1,"alrm_date\t: ");
  if (uStack_28 < 0xc9) {
    seq_printf(param_1,"%04d-",uStack_28 + 0x76c);
  }
  else {
    seq_printf(param_1,&DAT_c077b3d8);
  }
  if (uStack_2c < 0xc) {
    seq_printf(param_1,"%02d-",uStack_2c + 1);
  }
  else {
    seq_printf(param_1,&DAT_c077b3e8);
  }
  if (iStack_30 - 1U < 0x1f) {
    seq_printf(param_1,"%02d\n");
  }
  else {
    seq_printf(param_1,"**\n");
  }
  if (cStack_40 == '\0') {
    puVar2 = &DAT_c075223c;
  }
  else {
    puVar2 = &DAT_c0759074;
  }
  seq_printf(param_1,"alarm_IRQ\t: %s\n",puVar2);
  if (cStack_3f == '\0') {
    puVar2 = &DAT_c075223c;
  }
  else {
    puVar2 = &DAT_c0759074;
  }
  seq_printf(param_1,"alrm_pending\t: %s\n",puVar2);
  if (puVar3[0x88] == 0) {
    puVar2 = &DAT_c075223c;
  }
  else {
    puVar2 = &DAT_c0759074;
  }
  seq_printf(param_1,"update IRQ enabled\t: %s\n",puVar2);
  if (puVar3[0x96] == 0) {
    puVar2 = &DAT_c075223c;
  }
  else {
    puVar2 = &DAT_c0759074;
  }
  seq_printf(param_1,"periodic IRQ enabled\t: %s\n",puVar2);
  seq_printf(param_1,"periodic IRQ frequency\t: %d\n",puVar3[0x6e]);
  seq_printf(param_1,"max user IRQ frequency\t: %d\n",puVar3[0x6f]);
LAB_c05eaee6:
  seq_printf(param_1,"24hr\t\t: yes\n");
  if (*(code **)(iVar4 + 0x1c) != (code *)0x0) {
    (**(code **)(iVar4 + 0x1c))(*puVar3,param_1);
  }
  return 0;
}
