// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、printf、FUN_0001378c、__errno_location、FUN_00013828，使用字符串 "Eraseblock map:"，并访问全局量 LAB_000111d2，根据条件分支处理。
// 名称：FUN_00011164
// 地址：0x11164
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_00011164(int param_1,int param_2,int *param_3)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int param1;
  int local_3c;
  int local_30;

  puts("Eraseblock map:");
  uVar7 = param_3[2];
  param1 = 0;
  if (1 < uVar7) {
    uVar6 = 1;
    do {
      uVar6 = uVar6 * 10;
      param1 = param1 + 1;
    } while (uVar6 < uVar7);
  }
  if (param_2 == -1) {
    local_3c = 0x13;
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    local_3c = 0;
  }
  iVar3 = iVar5;
  if (uVar7 == 0) {
    bVar8 = true;
    local_30 = local_3c;
  }
  else {
    uVar7 = 0;
    local_30 = local_3c;
LAB_000111d2:
    do {
      printf(" %*i: %08lx ",param1,uVar7,param_3[1] * uVar7 + *param_3);
      if (iVar5 == -1) {
LAB_00011200:
        printf("   ");
      }
      else {
        iVar5 = FUN_0001378c(param_1,param_2,uVar7);
        if (iVar5 != 1) {
          piVar2 = __errno_location();
          local_3c = *piVar2;
          goto LAB_00011200;
        }
        printf("RO ");
      }
      if (iVar3 == -1) {
LAB_00011222:
        printf("    ");
      }
      else {
        iVar3 = FUN_00013828(param_1,param_2,uVar7);
        if (iVar3 != 1) {
          piVar2 = __errno_location();
          local_30 = *piVar2;
          goto LAB_00011222;
        }
        printf("BAD ");
      }
      uVar7 = uVar7 + 1;
      if ((uVar7 & 3) != 0) {
        if ((uint)param_3[2] <= uVar7) break;
        goto LAB_000111d2;
      }
      putchar(10);
    } while (uVar7 < (uint)param_3[2]);
    if ((uVar7 & 3) != 0) {
      putchar(10);
    }
    bVar8 = false;
    if (local_3c != 0x5f) {
      bVar8 = true;
    }
  }
  if (iVar5 != -1) {
    bVar8 = false;
  }
  if (bVar8) {
    piVar2 = __errno_location();
    *piVar2 = local_3c;
    fprintf(stderr,"%s: error!: could not read locked block info\n","mtdinfo");
    pFVar1 = stderr;
    pcVar4 = strerror(local_3c);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",local_3c,pcVar4);
  }
  if (((int)((uint)*(byte *)(param_1 + 0xfc) << 0x1e) < 0) && (local_30 != 0x5f && iVar3 == -1)) {
    piVar2 = __errno_location();
    *piVar2 = local_30;
    fprintf(stderr,"%s: error!: could not read bad block info\n","mtdinfo");
    pFVar1 = stderr;
    pcVar4 = strerror(local_30);
    fprintf(pFVar1,"%*serror %d (%s)\n",9,"",local_30,pcVar4);
    return;
  }
  return;
}
