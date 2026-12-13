// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0002b22c
// 地址：0x2b22c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002b22c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void *__ptr;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  iVar2 = 0;
  if (sVar1 != 0) {
    sVar1 = FUN_0002b224();
    __ptr = malloc(sVar1);
    if ((__ptr == (void *)0x0) || (iVar2 = FUN_0002af94(param_1,param_2,__ptr,0), iVar2 == 0)) {
      free(__ptr);
      return 0;
    }
  }
  return iVar2;
}
