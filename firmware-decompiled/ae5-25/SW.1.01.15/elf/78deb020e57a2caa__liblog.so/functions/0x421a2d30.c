// 功能：功能未能确认；检查函数指针 DAT_421b4190 是否为空。
// 名称：fakeLogOpen
// 地址：0x421a2d30
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void fakeLogOpen(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;

  if (DAT_421b4190 == (code *)0x0) {
    __s1 = getenv("ANDROID_WRAPSIM");
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,"1"), iVar1 != 0)) {
      DAT_421b4190 = (code *)&LAB_421a29f8_1;
      DAT_421b418c = FUN_421a2c34 + 1;
      DAT_421b4194 = FUN_421a2c80 + 1;
    }
    else {
      DAT_421b4190 = (code *)(undefined *)0x83fb22d1;
      DAT_421b418c = (code *)(undefined *)0x83fb2d91;
      DAT_421b4194 = (code *)(undefined *)0x83fb8751;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x421a2d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b4190)(param_1,param_2);
  return;
}
