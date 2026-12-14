// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_0002b224、malloc、FUN_0002af94、free，根据条件分支处理，返回处理结果。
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
