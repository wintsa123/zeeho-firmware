// 功能：功能未能确认；可见对 strdup、string_concat 的调用。
// 名称：userpref_get_config_dir
// 地址：0x18234
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

char * userpref_get_config_dir(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *__ptr;
  char *__s;
  size_t sVar1;
  char *pcVar2;

  if (DAT_0003ab0c == (char *)0x0) {
    __ptr = strdup("/var/run");
    __s = (char *)string_concat(__ptr,&DAT_00024951,"lockdown",0,param_1,param_2,param_3);
    DAT_0003ab0c = __s;
    if (__s != (char *)0x0) {
      sVar1 = strlen(__s);
      pcVar2 = __s + sVar1;
      while ((0 < (int)(pcVar2 + ~(uint)__s) && (pcVar2[-1] == '/'))) {
        pcVar2 = pcVar2 + -1;
        *pcVar2 = '\0';
      }
    }
    free(__ptr);
    debug_info_real("userpref_get_config_dir","common/userpref.c",0xe1,
                    "initialized config_dir to %s",__s);
  }
  return DAT_0003ab0c;
}
