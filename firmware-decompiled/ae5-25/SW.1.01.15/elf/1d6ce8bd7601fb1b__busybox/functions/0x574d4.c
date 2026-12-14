// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055a8c、FUN_000551a0、FUN_00055384、FUN_000574b8、FUN_00055bcc，使用字符串 "alias"，并访问全局量 DAT_000d9ac8，根据条件分支处理。
// 名称：FUN_000574d4
// 地址：0x574d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000574d4(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_24;
  int local_20;
  undefined4 *local_1c;

  if (param_2 == 0) {
    param_2 = *(int *)(DAT_000d9ac8 + 0xd0) + 5;
  }
  local_24 = param_2;
  if (param_3 != 0) {
    FUN_00055a8c(param_1);
  }
  iVar1 = FUN_000551a0(param_1);
  pcVar4 = param_1;
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_00055384(param_1);
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (param_3 == 0) {
        FUN_00055a8c("alias ");
        FUN_000574b8(iVar1);
        return 0;
      }
      pcVar4 = *(char **)(iVar1 + 8);
      pcVar3 = " is an alias for %s";
LAB_00057534:
      FUN_00055bcc(pcVar3,pcVar4);
      goto LAB_00057508;
    }
    FUN_0005269c(param_1,&local_20,2,local_24);
    if (local_20 == 2) {
      if (param_3 != 0) {
        pcVar3 = " is a %sshell builtin";
        if ((int)((uint)*(byte *)*local_1c << 0x1f) < 0) {
          pcVar4 = "special ";
        }
        else {
          pcVar4 = (char *)(DAT_000d9a5c + 0x3c);
        }
        goto LAB_00057534;
      }
    }
    else {
      if (2 < local_20) {
LAB_00057554:
        if (param_3 != 0) {
          FUN_00055a8c(": not found\n");
        }
        return 0x7f;
      }
      if (local_20 == 0) {
        puVar5 = local_1c;
        if (-1 < (int)local_1c) {
          do {
            FUN_000568a4(&local_24,param_1);
            pcVar4 = (char *)FUN_00055454();
            bVar6 = puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)((int)puVar5 + -1);
          } while (bVar6);
        }
        if (param_3 != 0) {
          pcVar3 = " is %s";
          goto LAB_00057534;
        }
      }
      else {
        if (local_20 != 1) goto LAB_00057554;
        if (param_3 != 0) {
          pcVar4 = " is a shell function";
        }
      }
    }
  }
  else {
    pcVar4 = " is a shell keyword";
    if (param_3 == 0) {
      pcVar4 = param_1;
    }
  }
  FUN_00055a8c(pcVar4);
LAB_00057508:
  FUN_00055a8c(&DAT_000bb1ac);
  return 0;
}
