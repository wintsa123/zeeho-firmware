// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、free、strlen、FUN_000137ee、FUN_000137f6，操作全局量 DAT_0002a2c8、LAB_000158b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001582c
// 地址：0x1582c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001582c(char *param_1)

{
  size_t sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *__ptr;
  uint uVar5;

  if (*param_1 != '\0') {
    uVar5 = 0;
    piVar4 = DAT_0002a2c8;
    __ptr = (int *)0x0;
    while (piVar2 = piVar4, (int **)piVar2 != &DAT_0002a2c8) {
      iVar3 = strcmp(param_1,(char *)(piVar2 + 2));
      if (iVar3 == 0) {
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          piVar4 = (int *)piVar2[1];
          *(int **)(iVar3 + 4) = piVar4;
          *piVar4 = iVar3;
          *piVar2 = 0;
          *piVar2 = (int)DAT_0002a2c8;
          piVar2[1] = (int)&DAT_0002a2c8;
          DAT_0002a2c8[1] = (int)piVar2;
          DAT_0002a2c8 = piVar2;
          goto LAB_000158b8;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      __ptr = piVar2;
      piVar4 = (int *)*piVar2;
    }
    if ((99 < uVar5) && (__ptr != (int *)0x0)) {
      iVar3 = *__ptr;
      piVar4 = (int *)__ptr[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      free(__ptr);
    }
    sVar1 = strlen(param_1);
    piVar2 = (int *)FUN_000137ee(sVar1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)DAT_0002a2c8;
      piVar2[1] = (int)&DAT_0002a2c8;
      DAT_0002a2c8[1] = (int)piVar2;
      DAT_0002a2c8 = piVar2;
      FUN_000137f6(piVar2 + 2,param_1,sVar1 + 1);
LAB_000158b8:
      DAT_0002a2d0 = piVar2;
    }
  }
  return;
}
