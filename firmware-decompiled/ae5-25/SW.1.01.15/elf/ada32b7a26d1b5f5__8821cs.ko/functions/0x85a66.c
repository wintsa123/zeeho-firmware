// 功能：功能未能确认；可见对 strlen、sscanf 的调用。
// 名称：rtw_android_set_miracast_mode
// 地址：0x85a66
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_android_set_miracast_mode(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_11 [5];

  iVar4 = *(int *)(param_1 + 0x480);
  sVar1 = strlen(DAT_00180b00);
  iVar2 = sscanf((char *)(sVar1 + 1 + param_2),"%hhu",local_11);
  if (iVar2 < 1) {
    uVar3 = 0xffffffff;
  }
  else {
    if (1 < (byte)(local_11[0] - 1U)) {
      local_11[0] = '\0';
    }
    *(char *)(iVar4 + 0x4551) = local_11[0];
    if (rtw_drv_log_level < 4) {
      uVar3 = 0;
    }
    else {
      uVar3 = get_miracast_mode_str(local_11[0]);
      printk("%s%sRTW: stack miracast mode: %s\n",&_LC5,&_LC5,uVar3);
      uVar3 = 0;
    }
  }
  return uVar3;
}
