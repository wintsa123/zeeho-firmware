// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013b30、FUN_00012a10、FUN_00012f48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013c3c
// 地址：0x13c3c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013c3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int local_30;
  int local_2c;

  iVar8 = param_4[2];
  param_4 = (undefined4 *)*param_4;
  local_2c = 0;
  local_30 = 0;
  puVar6 = param_4;
  do {
    do {
      if (puVar6 == param_4 + iVar8) {
        return 1;
      }
      puVar5 = puVar6 + 1;
      puVar7 = (undefined4 *)*puVar6;
      puVar6 = puVar5;
    } while (puVar7 == (undefined4 *)0x0);
    iVar1 = FUN_00013b30(param_3,*puVar7);
    if ((iVar1 == 0) || (iVar1 = FUN_00012a10(param_1,param_2,iVar1,0x24), iVar1 == 0)) {
      return 0;
    }
    if (puVar7[4] == 0) {
      puVar4 = *(undefined1 **)(param_3 + 0xc);
      puVar10 = (undefined1 *)puVar7[1];
      iVar2 = puVar7[2];
      if (puVar4 == (undefined1 *)0x0) {
        iVar9 = FUN_00012f48(param_3);
        if (iVar9 == 0) {
          return 0;
        }
        puVar4 = *(undefined1 **)(param_3 + 0xc);
      }
      if (0 < iVar2) {
        puVar12 = puVar10;
        do {
          if (*(undefined1 **)(param_3 + 8) == puVar4) {
            iVar9 = FUN_00012f48(param_3);
            if (iVar9 == 0) {
              return 0;
            }
            puVar4 = *(undefined1 **)(param_3 + 0xc);
          }
          *(undefined1 **)(param_3 + 0xc) = puVar4 + 1;
          puVar11 = puVar12 + 1;
          *puVar4 = *puVar12;
          puVar4 = *(undefined1 **)(param_3 + 0xc);
          puVar12 = puVar11;
        } while (puVar11 != puVar10 + iVar2);
      }
      iVar2 = *(int *)(param_3 + 0x10);
      *(undefined1 **)(param_3 + 0x10) = puVar4;
      if (iVar2 == 0) {
        return 0;
      }
      uVar3 = puVar7[2];
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
    else {
      iVar2 = FUN_00013b30(param_3);
      if (iVar2 == 0) {
        return 0;
      }
      iVar9 = puVar7[5];
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar9 != 0) {
        if (iVar9 == local_30) {
          *(int *)(iVar1 + 0x14) = local_2c;
        }
        else {
          local_2c = FUN_00013b30(param_3,iVar9);
          if (local_2c == 0) {
            return 0;
          }
          *(int *)(iVar1 + 0x14) = local_2c;
          local_30 = iVar9;
        }
      }
      if (puVar7[6] != 0) {
        iVar2 = FUN_00013b30(param_3);
        if (iVar2 == 0) {
          return 0;
        }
        *(int *)(iVar1 + 0x18) = iVar2;
      }
    }
    if (puVar7[7] != 0) {
      iVar2 = FUN_00013b30(param_3);
      if (iVar2 == 0) {
        return 0;
      }
      *(int *)(iVar1 + 0x1c) = iVar2;
    }
    *(undefined1 *)(iVar1 + 0x21) = *(undefined1 *)((int)puVar7 + 0x21);
    *(undefined1 *)(iVar1 + 0x22) = *(undefined1 *)((int)puVar7 + 0x22);
  } while( true );
}
