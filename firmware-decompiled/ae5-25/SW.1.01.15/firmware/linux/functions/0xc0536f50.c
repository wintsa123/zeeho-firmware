// 功能：功能未能确认；可见对 vsnprintf、__kmalloc_track_caller 的调用。
// 名称：kvasprintf
// 地址：0xc0536f50
// 组件：Linux
// 反编译器：Ghidra 12.2

char * kvasprintf(undefined4 param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  char *__s;
  int iVar2;

  iVar1 = vsnprintf((char *)0x0,0,param_2,param_3);
  __s = (char *)__kmalloc_track_caller(iVar1 + 1U,param_1);
  if ((__s != (char *)0x0) && (iVar2 = vsnprintf(__s,iVar1 + 1U,param_2,param_3), iVar1 != iVar2)) {
    warn_slowpath_fmt("lib/kasprintf.c",0x1d,
                      "different return values (%u and %u) from vsnprintf(\"%s\", ...)",iVar1,iVar2,
                      param_2);
  }
  return __s;
}
