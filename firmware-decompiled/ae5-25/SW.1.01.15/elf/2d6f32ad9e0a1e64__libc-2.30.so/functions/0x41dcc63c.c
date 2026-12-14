// 功能：实现 argz_insert：设置、写入或发送数据；调用 argz_add、strlen、realloc、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：argz_insert
// 地址：0x41dcc63c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 argz_insert(int *param_1,size_t *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  size_t sVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *__src;
  size_t sVar5;
  char *__ptr;

  if (param_3 == (char *)0x0) {
    uVar4 = argz_add(param_1,param_2,param_4,param_4);
    return uVar4;
  }
  __ptr = (char *)*param_1;
  if ((param_3 < __ptr) || (sVar5 = *param_2, __ptr + sVar5 <= param_3)) {
    return 0x16;
  }
  if ((__ptr < param_3) && (param_3[-1] != '\0')) {
    pcVar1 = param_3 + -1;
    do {
      param_3 = pcVar1;
      pcVar1 = param_3 + -1;
    } while (param_3[-1] != '\0');
  }
  sVar2 = strlen(param_4);
  sVar2 = sVar2 + 1;
  pvVar3 = realloc(__ptr,sVar5 + sVar2);
  if (pvVar3 == (void *)0x0) {
    uVar4 = 0xc;
  }
  else {
    __src = (void *)(((int)param_3 - *param_1) + (int)pvVar3);
    memmove((void *)((int)__src + sVar2),__src,sVar5 - ((int)param_3 - (int)__ptr));
    memmove(__src,param_4,sVar2);
    uVar4 = 0;
    *param_1 = (int)pvVar3;
    *param_2 = sVar5 + sVar2;
  }
  return uVar4;
}
