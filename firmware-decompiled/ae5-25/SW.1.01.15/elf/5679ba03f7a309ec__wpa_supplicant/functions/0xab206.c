// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、memcmp、FUN_000aacf2，使用字符串 "%016llX"，并访问全局量 LAB_000ab242，根据条件分支处理。
// 名称：FUN_000ab206
// 地址：0xab206
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ab206(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char acStack_34 [20];

  if (*(int *)(param_2 + 0x1c) == 0) {
    iVar3 = 0;
    piVar4 = (int *)*(int *)(param_1 + 0x200);
    while (piVar4 != (int *)0x0) {
      if (*(void **)(param_2 + 0x10) == (void *)0x0) {
        iVar1 = 0;
LAB_000ab242:
        if (*(int *)(param_2 + 0x24) != 0) {
          if (*(int *)(param_2 + 0x28) == 0x10) {
            snprintf(acStack_34,0x14,"%016llX",*(ulonglong *)(piVar4 + 0x24));
            iVar2 = memcmp(*(void **)(param_2 + 0x24),acStack_34,0x10);
            if (iVar2 == 0) {
              iVar1 = iVar1 + 1;
              goto LAB_000ab270;
            }
          }
          goto LAB_000ab2a0;
        }
LAB_000ab270:
        if (*(void **)(param_2 + 0x2c) != (void *)0x0) {
          iVar2 = piVar4[0x1d];
          if (((iVar2 == 0) || (*(size_t *)(param_2 + 0x30) != *(size_t *)(iVar2 + 4))) ||
             (iVar2 = memcmp(*(void **)(param_2 + 0x2c),*(void **)(iVar2 + 8),
                             *(size_t *)(param_2 + 0x30)), iVar2 != 0)) goto LAB_000ab2a0;
          iVar1 = iVar1 + 1;
        }
        if (*(void **)(param_2 + 0x14) == (void *)0x0) {
          if (iVar1 != 0) goto LAB_000ab2ac;
          goto LAB_000ab2a0;
        }
        if ((((void *)piVar4[0x1b] == (void *)0x0) || (*(size_t *)(param_2 + 0x18) != piVar4[0x1c]))
           || (iVar1 = memcmp(*(void **)(param_2 + 0x14),(void *)piVar4[0x1b],
                              *(size_t *)(param_2 + 0x18)), iVar1 != 0)) goto LAB_000ab2a0;
LAB_000ab2ac:
        piVar5 = (int *)*piVar4;
        iVar3 = iVar3 + 1;
        FUN_000aacf2(param_1,piVar4);
        piVar4 = piVar5;
      }
      else {
        iVar1 = memcmp(*(void **)(param_2 + 0x10),piVar4 + 0x19,6);
        if (iVar1 == 0) {
          iVar1 = 1;
          goto LAB_000ab242;
        }
LAB_000ab2a0:
        piVar4 = (int *)*piVar4;
      }
    }
    iVar3 = -(uint)(iVar3 == 0);
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}
