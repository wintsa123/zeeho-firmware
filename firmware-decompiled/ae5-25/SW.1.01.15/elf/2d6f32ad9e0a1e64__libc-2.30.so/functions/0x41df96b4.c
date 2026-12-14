// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、realloc、free，操作全局量 LAB_41df96d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41df96b4
// 地址：0x41df96b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41df96b4(int *param_1,char *param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == (char *)0x0) {
    param_2 = strdup("");
    if (param_2 != (char *)0x0) {
      pvVar1 = realloc((void *)param_1[1],(*param_1 + param_1[2] + 2) * 4);
      if (pvVar1 != (void *)0x0) goto LAB_41df96d0;
      free(param_2);
    }
  }
  else {
    pvVar1 = realloc((void *)param_1[1],(*param_1 + param_1[2] + 2) * 4);
    if (pvVar1 != (void *)0x0) {
LAB_41df96d0:
      iVar3 = *param_1;
      iVar4 = param_1[2];
      iVar2 = iVar3 + 1;
      param_1[1] = (int)pvVar1;
      *param_1 = iVar2;
      *(char **)((int)pvVar1 + (iVar3 + iVar4) * 4) = param_2;
      *(undefined4 *)((int)pvVar1 + (iVar4 + iVar2) * 4) = 0;
      return 0;
    }
  }
  return 1;
}
