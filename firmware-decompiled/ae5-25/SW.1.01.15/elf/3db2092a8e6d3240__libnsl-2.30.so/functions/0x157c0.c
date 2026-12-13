// 功能：功能未能确认；可见对 syslog 的调用。
// 名称：nis_lerror
// 地址：0x157c0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_lerror(nis_error __status,char *__label)

{
  undefined *puVar1;

  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  syslog(3,"%s: %s",__label,puVar1);
  return;
}
