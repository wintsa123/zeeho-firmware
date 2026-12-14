// 功能：实现 __nis_default_owner：处理相关业务逻辑；调用 getenv、strstr、nis_local_principal、FUN_00018ec0、strlen，使用字符串 "NIS_DEFAULTS"，根据条件分支处理，返回处理结果。
// 名称：__nis_default_owner
// 地址：0x19484
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name __nis_default_owner(char *param_1)

{
  char *pcVar1;
  char *__s;
  size_t sVar2;
  undefined1 auStack_90 [128];

  if (((param_1 == (char *)0x0) && (param_1 = getenv("NIS_DEFAULTS"), param_1 == (char *)0x0)) ||
     (pcVar1 = strstr(param_1,"owner="), pcVar1 == (char *)0x0)) {
    pcVar1 = nis_local_principal();
  }
  else {
    __s = (char *)FUN_00018ec0(pcVar1,"owner=");
    if (__s == (char *)0x0) {
      return (nis_name)0x0;
    }
    sVar2 = strlen(__s);
    pcVar1 = memcpy(auStack_90 + (0x80 - (sVar2 + 8 & 0xfffffff8)),__s,sVar2 + 1);
    free(__s);
  }
  pcVar1 = strdup(pcVar1);
  return pcVar1;
}
