// 功能：功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。
// 名称：FUN_000201de
// 地址：0x201de
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000201de(char *param_1,void *param_2)

{
  char *__s;
  char *pcVar1;
  void *__src;
  int iVar2;
  void *local_14;

  *(undefined4 *)((int)param_2 + 0x20) = 0;
  local_14 = param_2;
  __s = strdup(param_1);
  if (__s == (char *)0x0) {
LAB_00020242:
    iVar2 = -1;
  }
  else {
    if (*__s == '\"') {
      pcVar1 = strchr(__s + 1,0x22);
      if (pcVar1 == (char *)0x0) {
        free(__s);
        goto LAB_00020242;
      }
      pcVar1[1] = '\0';
    }
    else {
      pcVar1 = strchr(__s,0x20);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
    }
    __src = (void *)FUN_0001fd50(__s,&local_14);
    if ((__src != (void *)0x0) && (local_14 < (void *)0x21)) {
      *(void **)((int)param_2 + 0x20) = local_14;
      memcpy(param_2,__src,(size_t)local_14);
    }
    free(__s);
    free(__src);
    iVar2 = -(uint)(*(int *)((int)param_2 + 0x20) == 0);
  }
  return iVar2;
}
