// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// 名称：X509_check_email
// 地址：0x170ebc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_check_email(undefined4 param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t __n;

  if (param_2 == (char *)0x0) {
    return 0xfffffffe;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (1 < param_3) {
      __n = param_3 - 1;
LAB_00170ee2:
      if (param_2[__n] == '\0') {
        param_3 = __n;
      }
    }
LAB_00170eea:
    uVar1 = FUN_001701cc(param_1,param_2,param_3,param_4,1,0);
  }
  else {
    if (param_3 < 2) {
      pvVar2 = memchr(param_2,0,1);
      if (pvVar2 == (void *)0x0) {
        param_3 = 1;
        goto LAB_00170eea;
      }
    }
    else {
      __n = param_3 - 1;
      pvVar2 = memchr(param_2,0,__n);
      if (pvVar2 == (void *)0x0) goto LAB_00170ee2;
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
