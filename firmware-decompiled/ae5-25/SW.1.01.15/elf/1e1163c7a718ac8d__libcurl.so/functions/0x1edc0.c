// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove、FUN_0001ed90，操作全局量 DAT_0007587c、LAB_0001ee0a，根据条件分支处理，返回处理结果。
// 名称：FUN_0001edc0
// 地址：0x1edc0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_0001edc0(void)

{
  char *__s;
  size_t __n;
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_14 [2];

  __s = (char *)(*DAT_0007587c)();
  if (__s != (char *)0x0) {
    local_14[0] = __s;
    __n = strlen(__s);
    if (*__s == '\"') {
      memmove(__s,__s + 1,__n);
      __n = __n - 1;
      __s = local_14[0];
    }
    if (__n == 0) {
      if (*__s != '/') goto LAB_0001ee0a;
    }
    else {
      iVar3 = __n - 1;
      pcVar1 = __s + iVar3;
      cVar2 = __s[iVar3];
      if (cVar2 == '\"') {
        __s[iVar3] = '\0';
        if (*local_14[0] != '/') goto LAB_0001ee0a;
        if (iVar3 == 0) {
          return local_14[0];
        }
        pcVar1 = local_14[0] + (__n - 2);
        cVar2 = local_14[0][__n - 2];
      }
      else if (*__s != '/') {
LAB_0001ee0a:
        FUN_0001ed90(local_14,&DAT_00063248,1);
        return local_14[0];
      }
      if (cVar2 == '/') {
        *pcVar1 = '\0';
      }
      __s = local_14[0];
    }
  }
  return __s;
}
