// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __android_log_print、snprintf、FUN_0001e62c、get_log_level、hfp_send_atcmd，使用字符串 "%s%s"，并访问全局量 DAT_0008b0e8，根据条件分支处理。
// 名称：FUN_0002278c
// 地址：0x2278c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002278c(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r7;
  int *unaff_r8;

  __android_log_print(param_1,param_2 + 0x22790);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  snprintf((char *)(unaff_r7 + 4),0x28,"%s%s","AT+XAPL=SUNPLUS-8700-0001,8");
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s",(char *)(unaff_r7 + 4));
  }
  iVar1 = hfp_send_atcmd();
  if (iVar1 == 0) {
    FUN_00021644("ER");
  }
  else {
    FUN_00021644(&DAT_0008b0e8);
  }
  if (*(int *)(unaff_r7 + 0x2c) != *unaff_r8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
