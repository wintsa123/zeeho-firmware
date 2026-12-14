// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000557d8、FUN_00057a4c、FUN_0005551c、FUN_000912c4、FUN_0005269c，使用字符串 "can\'t create pipe: %m"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_00058060
// 地址：0x58060
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00058060(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = 0;
  for (piVar5 = *(int **)(param_1 + 8); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  local_30 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  uVar2 = FUN_000557d8(iVar1);
  piVar5 = *(int **)(param_1 + 8);
  iVar1 = -1;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      uVar3 = 0;
      if (*(int *)(param_1 + 4) == 0) {
        uVar3 = FUN_00057a4c(uVar2);
      }
      FUN_0005551c();
      return uVar3;
    }
    if ((*(int *)piVar5[1] == 0) && (iVar6 = ((int *)piVar5[1])[3], iVar6 != 0)) {
      uVar3 = *(undefined4 *)(iVar6 + 8);
      pcVar4 = (char *)FUN_000912c4(uVar3);
      if (*pcVar4 == '\0') {
        FUN_0005269c(uVar3,&uStack_28,0,*(int *)(DAT_000d9ac8 + 0xd0) + 5);
      }
    }
    local_2c = 0xffffffff;
    if ((*piVar5 != 0) && (iVar6 = FUN_0009ede0(&local_30), iVar6 < 0)) break;
    iVar6 = FUN_00057bc0(uVar2,piVar5[1],*(undefined4 *)(param_1 + 4));
    if (iVar6 == 0) {
      FUN_0005551c();
      if (-1 < (int)local_2c) {
        FUN_0009ea74(local_30);
      }
      if (0 < iVar1) {
        FUN_0009eaac(iVar1,0);
        FUN_0009ea74(iVar1);
      }
      if (1 < (int)local_2c) {
        FUN_0009eaac(local_2c,1);
        FUN_0009ea74(local_2c);
      }
      FUN_00057e94(piVar5[1],param_2 | 1);
    }
    if (-1 < iVar1) {
      FUN_0009ea74(iVar1);
    }
    iVar1 = local_30;
    if (local_2c != 0xffffffff) {
      FUN_0009ea74();
    }
    piVar5 = (int *)*piVar5;
  }
  FUN_0009ea74(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00055e24("can\'t create pipe: %m");
}
