// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// 名称：cli_txt_list_del_word
// 地址：0x1a738
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void cli_txt_list_del_word(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;

  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)dup_binstr(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    return;
  }
  cli_txt_list_del(param_1,__ptr);
  free(__ptr);
  return;
}
