// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001a79c、FUN_0008fcc0、FUN_0009ce5c、FUN_00080c0c，使用字符串 "%s %s differ: char %llu, line %u "，并访问全局量 DAT_000d9120，根据条件分支处理。
// 名称：FUN_000296d4
// 地址：0x296d4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000296d4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined *local_3c;
  char *local_38;

  local_3c = &DAT_000d9120;
  uVar1 = FUN_000911d4(param_2,&DAT_000a81e4);
  iVar5 = param_2 + DAT_000d91f4 * 4;
  puVar8 = *(undefined1 **)(param_2 + DAT_000d91f4 * 4);
  puVar6 = *(undefined1 **)(iVar5 + 4);
  if (puVar6 == (undefined1 *)0x0) goto LAB_0002981c;
  if (*(int *)(iVar5 + 8) == 0) {
    lVar10 = 0;
    lVar11 = 0;
  }
  else {
    lVar10 = FUN_0001a79c(*(int *)(iVar5 + 8),10,0xffffffff,0x7fffffff,0);
    if (*(int *)(iVar5 + 0xc) == 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = FUN_0001a79c(*(int *)(iVar5 + 0xc),10,0xffffffff,0x7fffffff,0);
    }
  }
  do {
    DAT_000d9222 = 2;
    if ((uVar1 & 1) != 0) {
      DAT_000d91b0 = 0;
    }
    iVar5 = FUN_0008fcc0(puVar8);
    iVar2 = FUN_0008fcc0(puVar6);
    if (iVar5 == iVar2) {
      return 0;
    }
    local_38 = "%s %s differ: char %llu, line %u\n";
    if ((uVar1 & 2) != 0) {
      local_38 = "%.0s%.0s%llu %3o %3o\n";
    }
    DAT_000d91b0 = 1;
    for (; lVar10 != 0; lVar10 = lVar10 + -1) {
      FUN_0009ce5c(iVar5);
    }
    for (; lVar11 != 0; lVar11 = lVar11 + -1) {
      FUN_0009ce5c(iVar2);
    }
    uVar9 = 0;
    iVar7 = 1;
    lVar10 = 0;
LAB_00029790:
    do {
      iVar3 = FUN_0009ce5c(iVar5);
      iVar4 = FUN_0009ce5c(iVar2);
      if (iVar3 == iVar4) {
        if (iVar3 == 10) {
          iVar7 = iVar7 + 1;
          lVar10 = lVar10 + 1;
          goto LAB_00029790;
        }
      }
      else {
        if (iVar4 == -1) {
          iVar5 = iVar2;
          puVar8 = puVar6;
LAB_000297bc:
          iVar3 = -1;
          FUN_00080c0c(iVar5,puVar8);
          local_3c = &DAT_000d9000;
          FUN_00097222();
          local_38 = "cmp: EOF on %s\n";
        }
        else if (iVar3 == -1) goto LAB_000297bc;
        if ((uVar1 & 1) != 0) {
          uVar9 = 1;
          break;
        }
        uVar9 = 1;
        if ((uVar1 & 2) != 0) {
          iVar7 = iVar3;
        }
        FUN_0009c91e(local_3c,local_38,puVar8,puVar6,lVar10 + 1,iVar7,iVar4);
        if (uVar1 == 0) break;
      }
      lVar10 = lVar10 + 1;
    } while (iVar3 != -1);
    FUN_00080c0c(iVar5,puVar8);
    FUN_00080c0c(iVar2,puVar6);
    FUN_000242f0(uVar9);
LAB_0002981c:
    puVar6 = &LAB_000a7d80_1;
    lVar10 = 0;
    lVar11 = 0;
  } while( true );
}
