// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// 名称：FUN_000350c4
// 地址：0x350c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000350c4(void *param_1,size_t param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  char *pcVar2;

  if (param_1 == (void *)0x0) {
    if (param_3 == (char *)0x0) {
      return 1;
    }
    pcVar2 = "DPP: No PKEX code identifier received, but expected one";
  }
  else if (param_3 == (char *)0x0) {
    pcVar2 = "DPP: PKEX code identifier received, but not expecting one";
  }
  else {
    __n = strlen(param_3);
    if ((__n == param_2) && (iVar1 = memcmp(param_3,param_1,__n), iVar1 == 0)) {
      return 1;
    }
    pcVar2 = "DPP: PKEX code identifier mismatch";
  }
  FUN_000204c8(2,pcVar2);
  return 0;
}
