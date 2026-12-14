// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e488、memcmp，使用字符串 "_GLOBAL_"，并访问全局量 LAB_0028e5f6，根据条件分支处理。
// 名称：FUN_0028e58c
// 地址：0x28e58c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e58c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *__s1;
  int iVar4;
  int iVar5;

  iVar2 = FUN_0028e488(param_1 + 0xc);
  if (iVar2 < 1) {
    return 0;
  }
  __s1 = *(void **)(param_1 + 0xc);
  if (iVar2 <= *(int *)(param_1 + 4) - (int)__s1) {
    *(int *)(param_1 + 0xc) = (int)__s1 + iVar2;
    if ((*(int *)(param_1 + 8) << 0x1d < 0) && (*(char *)((int)__s1 + iVar2) == '$')) {
      *(int *)(param_1 + 0xc) = (int)__s1 + iVar2 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + 0x18);
    if ((((iVar2 < 10) || (iVar3 = memcmp(__s1,"_GLOBAL_",8), iVar3 != 0)) ||
        (cVar1 = *(char *)((int)__s1 + 8), cVar1 != '$' && (cVar1 != '_' && cVar1 != '.'))) ||
       (*(char *)((int)__s1 + 9) != 'N')) {
      if (iVar4 < iVar5) {
        iVar3 = *(int *)(param_1 + 0x10);
        iVar5 = iVar3 + iVar4 * 0x10;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        if (__s1 != (void *)0x0) {
          *(undefined4 *)(iVar5 + 4) = 0;
          *(undefined4 *)(iVar3 + iVar4 * 0x10) = 0;
          *(void **)(iVar5 + 8) = __s1;
          *(int *)(iVar5 + 0xc) = iVar2;
          goto LAB_0028e5f6;
        }
      }
    }
    else {
      *(int *)(param_1 + 0x30) = (*(int *)(param_1 + 0x30) + 0x16) - iVar2;
      if (iVar4 < iVar5) {
        iVar2 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        iVar5 = iVar2 + iVar4 * 0x10;
        *(undefined4 *)(iVar5 + 4) = 0;
        *(undefined4 *)(iVar2 + iVar4 * 0x10) = 0;
        *(char **)(iVar5 + 8) = "(anonymous namespace)";
        *(undefined4 *)(iVar5 + 0xc) = 0x15;
        goto LAB_0028e5f6;
      }
    }
  }
  iVar5 = 0;
LAB_0028e5f6:
  *(int *)(param_1 + 0x2c) = iVar5;
  return iVar5;
}
