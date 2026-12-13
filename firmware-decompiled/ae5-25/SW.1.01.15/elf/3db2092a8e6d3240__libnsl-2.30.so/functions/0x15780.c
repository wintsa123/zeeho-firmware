// 功能：功能未能确认；可见对 fprintf 的调用。
// 名称：nis_perror
// 地址：0x15780
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_perror(nis_error __status,char *__label)

{
  FILE *__stream;
  undefined *puVar1;

  __stream = stderr;
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  fprintf(__stream,"%s: %s\n",__label,puVar1);
  return;
}
