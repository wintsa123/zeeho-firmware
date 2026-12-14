// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、FUN_000145ac、FUN_00012fd0、FUN_00012c1c、FUN_00012b4c，使用字符串 "start"，并访问全局量 LAB_000130c4，根据条件分支处理。
// 名称：FUN_0001303c
// 地址：0x1303c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_0001303c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 unaff_r4;
  char *pcVar5;
  undefined4 unaff_lr;

  iVar1 = strcmp(param_1,"start");
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"stop");
    if (iVar1 == 0) {
      iVar1 = FUN_000145ac(param_2);
      if (iVar1 != 0) {
        FUN_00012fd0();
        return;
      }
    }
    else {
      iVar1 = strcmp(param_1,"restart");
      if (iVar1 != 0) {
        pcVar2 = "<3>init: unknown control msg \'%s\'\n";
        goto LAB_000130c4;
      }
      iVar1 = FUN_000145ac(param_2);
      if (iVar1 != 0) {
        uVar4 = *(uint *)(iVar1 + 0x10);
        if (-1 < (int)(uVar4 << 0x1d)) {
          if ((uVar4 & 8) == 0) {
            FUN_00012c1c();
            return;
          }
          return;
        }
        *(uint *)(iVar1 + 0x10) = uVar4 & 0xfffffdf7 | 0x100;
        if (*(int *)(iVar1 + 0x14) == 0) {
          FUN_00012b4c(*(undefined4 *)(iVar1 + 8),"stopped");
          return;
        }
        FUN_00017cdc(5,"<5>init: service \'%s\' is being killed\n",*(undefined4 *)(iVar1 + 8),
                     param_4,unaff_r4,unaff_lr);
        kill(-*(int *)(iVar1 + 0x14),9);
        FUN_00012b4c(*(undefined4 *)(iVar1 + 8),"stopping");
        return;
      }
    }
    pcVar2 = "<3>init: no such service \'%s\'\n";
    param_1 = param_2;
LAB_000130c4:
    FUN_00017cdc(3,pcVar2,param_1,param_4);
    return;
  }
  pcVar2 = strchr(param_2,0x3a);
  if (pcVar2 == (char *)0x0) {
    iVar1 = FUN_000145ac();
    pcVar2 = (char *)0x0;
    pcVar5 = (char *)0x0;
LAB_00013062:
    if (iVar1 != 0) {
      FUN_00012c1c(iVar1,pcVar5);
      goto LAB_0001306a;
    }
  }
  else {
    pcVar2 = strdup(param_2);
    if (pcVar2 != (char *)0x0) {
      pcVar3 = strchr(pcVar2,0x3a);
      pcVar5 = pcVar3 + 1;
      *pcVar3 = '\0';
      iVar1 = FUN_000145ac(pcVar2);
      goto LAB_00013062;
    }
  }
  FUN_00017cdc(3,"<3>init: no such service \'%s\'\n",param_2);
LAB_0001306a:
  if (pcVar2 == (char *)0x0) {
    return;
  }
  free(pcVar2);
  return;
}
