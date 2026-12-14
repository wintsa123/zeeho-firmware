// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、mbstowcs、strlen、wcswidth、strdup，使用字符串 "%lu"，并访问全局量 LAB_000154d0，根据条件分支处理。
// 名称：FUN_00029f84
// 地址：0x29f84
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00029f84(int *param_1,size_t *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *__ptr;
  size_t sVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  wchar_t awStack_424 [256];
  undefined4 local_24;

  __ptr = calloc(1,0xc);
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  *__ptr = param_4;
  if (param_3 == (char *)0x0) {
    sVar2 = 0;
  }
  else {
    sVar2 = mbstowcs(awStack_424,param_3,0x100);
    if (sVar2 == 0) {
      sVar2 = strlen(param_3);
    }
    else {
      local_24 = 0;
      sVar2 = wcswidth(awStack_424,0x100);
    }
    if (0 < (int)sVar2) {
      pcVar5 = strdup(param_3);
      __ptr[1] = pcVar5;
      if (pcVar5 == (char *)0x0) goto LAB_000154d0;
      goto LAB_00029fd4;
    }
  }
  iVar3 = asprintf((char **)(__ptr + 1),"%lu",param_4);
  if (iVar3 < 0) {
LAB_000154d0:
    free(__ptr);
    return;
  }
LAB_00029fd4:
  iVar3 = *param_1;
  do {
    iVar1 = iVar3;
    if (iVar1 == 0) {
      *param_1 = (int)__ptr;
      goto joined_r0x0002a03e;
    }
    iVar3 = *(int *)(iVar1 + 8);
  } while (*(int *)(iVar1 + 8) != 0);
  *(undefined4 **)(iVar1 + 8) = __ptr;
joined_r0x0002a03e:
  if ((int)sVar2 < 1) {
    sVar2 = 0;
    if ((char *)__ptr[1] != (char *)0x0) {
      sVar4 = strlen((char *)__ptr[1]);
      sVar2 = *param_2;
      if ((int)*param_2 < (int)sVar4) {
        sVar2 = sVar4;
      }
      *param_2 = sVar2;
      return;
    }
  }
  sVar4 = *param_2;
  if ((int)*param_2 < (int)sVar2) {
    sVar4 = sVar2;
  }
  *param_2 = sVar4;
  return;
}
