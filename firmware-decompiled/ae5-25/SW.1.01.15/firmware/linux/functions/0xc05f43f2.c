// 功能：调试命令 hwcfg 设置：解析三个整数，按值初始化或终止 sp_aes/sp_hash 加密引擎并打印状态。
// 名称：hwcfg_set
// 地址：0xc05f43f2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hwcfg_set(char *param_1)

{
  char *pcVar1;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;

  iStack_10 = -1;
  iStack_14 = -1;
  iStack_18 = 1;
  iStack_c = sscanf(param_1,"%d %d %d",&iStack_10,&iStack_14,&iStack_18);
  if (iStack_c < 1) {
    printk("input error!\n");
  }
  else {
    if (-1 < iStack_10) {
      if (1 < iStack_10) {
        iStack_10 = 1 - DAT_c082c7c0;
      }
      if (iStack_10 == 0) {
        iStack_c = sp_cipher_finit();
      }
      else {
        iStack_c = sp_cipher_init();
      }
      DAT_c082c7c0 = iStack_10;
      if (iStack_18 != 0) {
        if (iStack_10 == 0) {
          pcVar1 = "disable";
        }
        else {
          pcVar1 = "enable";
        }
        printk("sp_aes %s: %d\n",pcVar1,iStack_c);
      }
    }
    if (-1 < iStack_14) {
      if (1 < iStack_14) {
        iStack_14 = 1 - DAT_c082c7c4;
      }
      if (iStack_14 == 0) {
        iStack_c = sp_hash_finit();
      }
      else {
        iStack_c = sp_hash_init();
      }
      DAT_c082c7c4 = iStack_14;
      if (iStack_18 != 0) {
        if (iStack_14 == 0) {
          pcVar1 = "disable";
        }
        else {
          pcVar1 = "enable";
        }
        printk("sp_hash %s: %d\n",pcVar1,iStack_c);
      }
    }
  }
  return 0;
}
