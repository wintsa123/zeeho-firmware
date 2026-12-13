// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// 名称：FUN_00016aa4
// 地址：0x16aa4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00016aa4(undefined4 param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  void *__ptr;

  pcVar1 = strchr(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar1 = param_2 + sVar2;
  }
  __ptr = (void *)FUN_0001640a(param_2,(int)pcVar1 - (int)param_2);
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_00016a42(param_1,__ptr);
  free(__ptr);
  return;
}
