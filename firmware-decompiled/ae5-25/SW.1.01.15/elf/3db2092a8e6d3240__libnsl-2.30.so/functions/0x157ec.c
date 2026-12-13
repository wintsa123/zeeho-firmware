// 功能：功能未能确认；可见对 snprintf、coprocessor_movefromRt 的调用。
// 名称：nis_sperror_r
// 地址：0x157ec
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * nis_sperror_r(nis_error __status,char *__label,char *__buffer,size_t __buflen)

{
  char *param4;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    param4 = (char *)FUN_00015754();
  }
  else {
    param4 = "???";
  }
  uVar1 = snprintf(__buffer,__buflen,"%s: %s",__label,param4);
  if (uVar1 < __buflen) {
    return __buffer;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x22;
  return (char *)0x0;
}
