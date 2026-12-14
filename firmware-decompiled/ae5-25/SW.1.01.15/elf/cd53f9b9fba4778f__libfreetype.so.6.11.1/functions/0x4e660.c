// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004e618、FUN_0004e5c0、ft_mem_qalloc、memcpy、FUN_0004db98，使用字符串 "true"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0004e660
// 地址：0x4e660
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004e660(undefined4 *param_1,int param_2,int param_3)

{
  void *__dest;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  char *local_30;
  int local_2c [2];

  piVar2 = (int *)(param_2 + 4);
  piVar4 = (int *)param_1[1];
  iVar3 = 0;
  do {
    if (piVar2[-1] == 0) {
      local_30 = (char *)FUN_0004e618();
    }
    else {
      local_30 = (char *)FUN_0004e5c0(piVar4);
    }
    if (local_30 == (char *)0x0) {
      return iVar3;
    }
    iVar1 = *piVar4 - (int)local_30;
    __n = iVar1 - 1;
    switch(piVar2[-1]) {
    case 0:
    case 1:
      __dest = (void *)ft_mem_qalloc(*param_1,iVar1,local_2c);
      *piVar2 = (int)__dest;
      if (local_2c[0] == 0) {
        memcpy(__dest,local_30,__n);
        *(undefined1 *)(*piVar2 + __n) = 0;
      }
      break;
    case 2:
      iVar1 = FUN_0004db98(&local_30,local_30 + __n,0);
      *piVar2 = iVar1;
      break;
    case 3:
      iVar1 = FUN_0004d83c(&local_30,local_30 + __n);
      *piVar2 = iVar1;
      break;
    case 4:
      if (__n == 4) {
        iVar1 = strncmp(local_30,"true",4);
        *(bool *)piVar2 = iVar1 == 0;
      }
      else {
        *(undefined1 *)piVar2 = 0;
      }
      break;
    case 5:
      if ((code *)param_1[3] == (code *)0x0) {
        *piVar2 = 0;
      }
      else {
        iVar1 = (*(code *)param_1[3])(local_30,__n,param_1[4]);
        *piVar2 = iVar1;
      }
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 2;
  } while (param_3 != iVar3);
  return param_3;
}
