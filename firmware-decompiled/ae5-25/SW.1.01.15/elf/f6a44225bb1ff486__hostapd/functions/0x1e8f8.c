// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00027d9a、FUN_000337a0、snprintf、memcmp、FUN_00025fd4，使用字符串 "RADIUS DAS: No Calling-Station-Id match"，并访问全局量 LAB_0001e91a，根据条件分支处理。
// 名称：FUN_0001e8f8
// 地址：0x1e8f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0001e8f8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  void *__s1;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  size_t local_ac;
  char acStack_a8 [132];

  piVar5 = *(int **)(param_1 + 0x1c);
  *param_3 = 0;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) | 0x10;
  }
  iVar1 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar1 = FUN_00027d9a(param_1);
    if (iVar1 == 0) {
      pcVar3 = "RADIUS DAS: No Calling-Station-Id match";
      goto LAB_0001e91a;
    }
    for (piVar5 = *(int **)(param_1 + 0x1c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if (piVar5 != (int *)iVar1) {
        *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) & 0xef;
      }
    }
    FUN_000337a0(2,"RADIUS DAS: Calling-Station-Id match");
    iVar1 = 1;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    if (*(int *)(param_2 + 0x20) != 0x10) {
      pcVar3 = "RADIUS DAS: Acct-Session-Id cannot match";
      goto LAB_0001e91a;
    }
    iVar6 = 0;
    for (piVar5 = *(int **)(param_1 + 0x1c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int)((uint)*(byte *)((int)piVar5 + 0x4e) << 0x1b) < 0) {
        snprintf(acStack_a8,0x80,"%016llX",*(ulonglong *)(piVar5 + 0x1a));
        iVar2 = memcmp(*(void **)(param_2 + 0x1c),acStack_a8,0x10);
        if (iVar2 == 0) {
          iVar6 = iVar6 + 1;
        }
        else {
          *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) & 0xef;
        }
      }
    }
    if (iVar6 == 0) {
      pcVar3 = "RADIUS DAS: No matches remaining after Acct-Session-Id check";
      goto LAB_0001e988;
    }
    iVar1 = iVar1 + 1;
    FUN_000337a0(2,"RADIUS DAS: Acct-Session-Id match");
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    if (*(int *)(param_2 + 0x28) != 0x10) {
      pcVar3 = "RADIUS DAS: Acct-Multi-Session-Id cannot match";
LAB_0001e91a:
      FUN_000337a0(2,pcVar3);
      return 0;
    }
    iVar6 = 0;
    for (piVar5 = *(int **)(param_1 + 0x1c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int)((uint)*(byte *)((int)piVar5 + 0x4e) << 0x1b) < 0) {
        iVar2 = piVar5[0x17];
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x120) != 0 || *(int *)(iVar2 + 0x124) != 0)) {
          snprintf(acStack_a8,0x80,"%016llX",*(ulonglong *)(iVar2 + 0x120));
          iVar2 = memcmp(*(void **)(param_2 + 0x24),acStack_a8,0x10);
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
            goto LAB_0001ea2c;
          }
        }
        *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) & 0xef;
      }
LAB_0001ea2c:
    }
    if (iVar6 == 0) {
      pcVar3 = "RADIUS DAS: No matches remaining after Acct-Multi-Session-Id check";
      goto LAB_0001e988;
    }
    iVar1 = iVar1 + 1;
    FUN_000337a0(2,"RADIUS DAS: Acct-Multi-Session-Id match");
  }
  if (*(int *)(param_2 + 0x2c) != 0) {
    iVar1 = iVar1 + 1;
    iVar6 = 0;
    for (piVar5 = *(int **)(param_1 + 0x1c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int)((uint)*(byte *)((int)piVar5 + 0x4e) << 0x1b) < 0) {
        iVar2 = FUN_00025fd4(piVar5[0x17]);
        if (((iVar2 == 0) || (*(size_t *)(param_2 + 0x30) != *(size_t *)(iVar2 + 4))) ||
           (iVar2 = memcmp(*(void **)(iVar2 + 8),*(void **)(param_2 + 0x2c),
                           *(size_t *)(param_2 + 0x30)), iVar2 != 0)) {
          *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) & 0xef;
        }
        else {
          iVar6 = iVar6 + 1;
        }
      }
    }
    if (iVar6 == 0) {
      pcVar3 = "RADIUS DAS: No matches remaining after Chargeable-User-Identity check";
LAB_0001e988:
      FUN_000337a0(2,pcVar3);
      return 0;
    }
    FUN_000337a0(2,"RADIUS DAS: Chargeable-User-Identity match");
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    if (iVar1 == 0) {
      FUN_000337a0(2,"RADIUS DAS: No session identification attributes included");
      return 0;
    }
  }
  else {
    iVar1 = 0;
    for (piVar5 = *(int **)(param_1 + 0x1c); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      if ((int)((uint)*(byte *)((int)piVar5 + 0x4e) << 0x1b) < 0) {
        __s1 = (void *)FUN_00025f9c(piVar5[0x17],&local_ac);
        if (((__s1 == (void *)0x0) || (*(size_t *)(param_2 + 0x18) != local_ac)) ||
           (iVar6 = memcmp(__s1,*(void **)(param_2 + 0x14),*(size_t *)(param_2 + 0x18)), iVar6 != 0)
           ) {
          *(byte *)((int)piVar5 + 0x4e) = *(byte *)((int)piVar5 + 0x4e) & 0xef;
        }
        else {
          iVar1 = iVar1 + 1;
        }
      }
    }
    if (iVar1 == 0) {
      FUN_000337a0(2,"RADIUS DAS: No matches remaining after User-Name check");
      return 0;
    }
    FUN_000337a0(2,"RADIUS DAS: User-Name match");
  }
  piVar4 = *(int **)(param_1 + 0x1c);
  piVar5 = (int *)0x0;
  do {
    if (piVar4 == (int *)0x0) {
      return (int)piVar5;
    }
    if ((int)((uint)*(byte *)((int)piVar4 + 0x4e) << 0x1b) < 0) {
      if (piVar5 != (int *)0x0) {
        *param_3 = 1;
        return 0;
      }
      piVar5 = piVar4;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
