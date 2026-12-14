// 功能：实现 rtw_set_ctx_destAddr：设置、写入或发送数据；调用 strlen、printk、key_2char2num，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。
// 名称：rtw_set_ctx_destAddr
// 地址：0x8d68c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_set_ctx_destAddr(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined1 uVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;

  sVar2 = strlen(param_4);
  if (4 < sVar2) {
    iVar6 = *(int *)(param_1 + 0x480);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: in=%s\n",&_LC1,&_LC1,"rtw_set_ctx_destAddr",param_4);
    }
    pcVar3 = param_4;
    puVar5 = (undefined1 *)(iVar6 + 0x30db);
    do {
      pcVar4 = pcVar3 + 3;
      uVar1 = key_2char2num(*pcVar3,pcVar3[1]);
      *puVar5 = uVar1;
      pcVar3 = pcVar4;
      puVar5 = puVar5 + 1;
    } while (pcVar4 != param_4 + 0x12);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: pattrib->dst:%x %x %x %x %x %x\n",&_LC1,&_LC1,*(undefined1 *)(iVar6 + 0x30db)
             ,*(undefined1 *)(iVar6 + 0x30dc),*(undefined1 *)(iVar6 + 0x30dd),
             *(undefined1 *)(iVar6 + 0x30de),*(undefined1 *)(iVar6 + 0x30df),
             *(undefined1 *)(iVar6 + 0x30e0));
    }
  }
  return 0;
}
