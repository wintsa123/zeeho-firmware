// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// 名称：X509_check_host
// 地址：0x170e40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
X509_check_host(undefined4 param_1,char *param_2,size_t param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  size_t __n;

  if (param_2 == (char *)0x0) {
    return 0xfffffffe;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (param_3 < 2) goto LAB_00170e74;
    __n = param_3 - 1;
  }
  else {
    if (param_3 < 2) {
      pvVar2 = memchr(param_2,0,1);
      if (pvVar2 != (void *)0x0) {
        return 0xfffffffe;
      }
      param_3 = 1;
      goto LAB_00170e74;
    }
    __n = param_3 - 1;
    pvVar2 = memchr(param_2,0,__n);
    if (pvVar2 != (void *)0x0) {
      return 0xfffffffe;
    }
  }
  if (param_2[__n] == '\0') {
    param_3 = __n;
  }
LAB_00170e74:
  uVar1 = FUN_001701cc(param_1,param_2,param_3,param_4,2,param_5);
  return uVar1;
}
