// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0009ecdc、FUN_00097078、FUN_00085074、FUN_00097726，使用字符串 "%s: fatal: can\'t %s%s"，并访问全局量 DAT_000b233f，根据条件分支处理。
// 名称：FUN_0005a2fc
// 地址：0x5a2fc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a2fc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  int iStack_8c;
  int local_40;
  int local_30;
  int iStack_2c;

  iVar9 = 0;
  local_9c = 0;
  local_94 = 0;
  FUN_000911d4(param_2,&DAT_000b233f,&local_9c);
  iVar3 = DAT_000d91f4;
  iVar1 = FUN_0009ecdc();
  uVar2 = 0x9406;
  if (iVar1 != 1) {
    uVar2 = 0x8002;
  }
  FUN_00097078(uVar2,&LAB_000804b8_1);
  DAT_000d922c = *(undefined4 *)(param_2 + iVar3 * 4);
  iVar3 = FUN_00085074(&LAB_000ac7e8_1,0x800);
  if (iVar3 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("%s: fatal: can\'t %s%s",DAT_000d922c,"open current directory",&DAT_000a750b);
  }
  iVar10 = 1;
  FUN_00097402();
  local_b4 = FUN_00096fc4();
  do {
    while (iVar4 = FUN_00097288(0), 0 < iVar4) {
      iVar8 = 0;
      iVar5 = DAT_000d9228;
      while (iVar7 = iVar5, iVar8 < DAT_000d9230) {
        iVar8 = iVar8 + 1;
        iVar5 = iVar7 + 0x10;
        if (*(int *)(iVar7 + 8) == iVar4) {
          *(undefined4 *)(iVar7 + 8) = 0;
          iVar10 = 1;
        }
      }
    }
    iVar4 = FUN_00096fc4();
    if (iVar4 - local_b4 < 0) {
LAB_0005a418:
      if (iVar10 == 0) {
        uVar2 = 5;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      local_b4 = iVar4 + 1;
      iVar4 = FUN_0009c2f6(DAT_000d922c,&local_90);
      if (iVar4 == -1) {
        pcVar6 = "stat ";
LAB_0005a48e:
        FUN_0005a100(pcVar6,DAT_000d922c);
        goto LAB_0005a418;
      }
      if ((((iVar10 != 0) || (local_40 != iVar9)) ||
          (iStack_2c != iStack_a4 || local_30 != local_a8)) ||
         (iStack_8c != iStack_ac || local_90 != local_b0)) {
        iVar5 = FUN_0009ea58(DAT_000d922c);
        iVar4 = local_40;
        if (iVar5 != -1) {
          local_b0 = local_90;
          iStack_ac = iStack_8c;
          local_a8 = local_30;
          iStack_a4 = iStack_2c;
          while (iVar9 = FUN_0009e9e4(0), iVar9 == iVar4) {
            FUN_0008d7fc(&DAT_000186a0);
          }
          iVar10 = FUN_0005a194();
          while (iVar5 = FUN_0009eb1e(iVar3), iVar9 = iVar4, iVar5 == -1) {
            FUN_0005a100("change directory, pausing",&DAT_000a750b);
            FUN_0009ef76(5);
          }
          goto LAB_0005a418;
        }
        pcVar6 = "change directory to ";
        goto LAB_0005a48e;
      }
      uVar2 = 5;
    }
    FUN_0009ef76(uVar2);
    iVar4 = DAT_000d9a60;
    if (DAT_000d9a60 != 0) {
      DAT_000d9a60 = 0;
      if (local_9c != 0) {
        local_98 = FUN_0008074c(iVar4);
        iVar5 = FUN_0009034a(&local_9c);
        if (0 < iVar5) {
          do {
            iVar8 = FUN_0009976c(0);
          } while (iVar8 != iVar5);
        }
      }
      if (iVar4 == 1) {
        for (iVar5 = 0; iVar5 < DAT_000d9230; iVar5 = iVar5 + 1) {
          iVar8 = *(int *)(DAT_000d9228 + iVar5 * 0x10 + 8);
          if (iVar8 != 0) {
            FUN_0009bf00(iVar8,0xf);
          }
        }
      }
      if (iVar1 != 1) {
        if (iVar4 == 1) {
          uVar2 = 0x6f;
        }
        else {
          uVar2 = 0;
        }
        return uVar2;
      }
    }
  } while( true );
}
