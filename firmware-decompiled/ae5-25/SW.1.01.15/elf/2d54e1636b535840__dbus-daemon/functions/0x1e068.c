// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、FUN_0001e03c、FUN_000192a8、strcmp，操作全局量 LAB_0001e088、LAB_0001e0da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e068
// 地址：0x1e068
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001e068(int *param_1,int param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar1 = FUN_0002fb48();
  if (iVar1 != 0) {
    do {
      while( true ) {
        iVar3 = *(int *)(iVar1 + 4);
        iVar4 = *(int *)(iVar1 + 8);
        if (iVar3 != *param_1) break;
        if (*(int *)(iVar4 + 4) == param_2) {
          FUN_0001e03c(param_1,iVar1);
          return;
        }
        iVar3 = 0;
LAB_0001e088:
        if (((*(int *)(iVar4 + 8) << 0x1c < 0) && (**(char **)(iVar4 + 0x18) == ':')) ||
           ((*(int *)(iVar4 + 8) << 0x1b < 0 && (**(char **)(iVar4 + 0x1c) == ':')))) {
          __s2 = (char *)FUN_000192a8(param_2);
          uVar5 = *(uint *)(iVar4 + 8);
          if ((((uVar5 & 8) != 0) && (iVar2 = strcmp(*(char **)(iVar4 + 0x18),__s2), iVar2 == 0)) ||
             (((uVar5 & 0x10) != 0 && (iVar4 = strcmp(*(char **)(iVar4 + 0x1c),__s2), iVar4 == 0))))
          goto LAB_0001e0da;
        }
        iVar1 = iVar3;
        if (iVar3 == 0) {
          return;
        }
      }
      if (*(int *)(iVar4 + 4) != param_2) goto LAB_0001e088;
LAB_0001e0da:
      FUN_0001e03c(param_1,iVar1);
      iVar1 = iVar3;
    } while (iVar3 != 0);
  }
  return;
}
