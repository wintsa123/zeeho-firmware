// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0x200、0x155。
// 名称：FUN_ram_02e70f94
// 地址：0x2e70f94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e70f94(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_2 == 0) {
    return 0;
  }
  iVar6 = param_2 + -8;
  uVar2 = *(uint *)(param_2 + -4) & 0xfffffffe;
  iVar7 = iVar6 + uVar2;
  uVar4 = *(uint *)(param_2 + -4) & 1;
  uVar5 = *(uint *)(iVar7 + 4) & 0xfffffffe;
  if (iVar7 == *(int *)(param_1 + 0x10)) {
    uVar2 = uVar2 + uVar5;
    if (uVar4 == 0) {
      iVar6 = iVar6 - *(int *)(param_2 + -8);
      uVar2 = uVar2 + *(int *)(param_2 + -8);
      iVar1 = *(int *)(iVar6 + 8);
      iVar7 = *(int *)(iVar6 + 0xc);
      *(int *)(iVar1 + 0xc) = iVar7;
      *(int *)(iVar7 + 8) = iVar1;
    }
    *(uint *)(iVar6 + 4) = uVar2 | 1;
    *(int *)(param_1 + 0x10) = iVar6;
  }
  else {
    *(uint *)(iVar7 + 4) = uVar5;
    if (uVar4 == 0) {
      iVar6 = iVar6 - *(int *)(param_2 + -8);
      uVar2 = uVar2 + *(int *)(param_2 + -8);
      iVar1 = *(int *)(iVar6 + 8);
      if (iVar1 == param_1 + 0x10) {
        bVar3 = true;
      }
      else {
        iVar8 = *(int *)(iVar6 + 0xc);
        *(int *)(iVar1 + 0xc) = iVar8;
        *(int *)(iVar8 + 8) = iVar1;
        bVar3 = false;
      }
    }
    else {
      bVar3 = false;
    }
    if ((*(uint *)(iVar7 + uVar5 + 4) & 1) == 0) {
      uVar2 = uVar2 + uVar5;
      iVar1 = *(int *)(iVar7 + 8);
      if ((bVar3) || (iVar1 != param_1 + 0x10)) {
        iVar7 = *(int *)(iVar7 + 0xc);
        *(int *)(iVar1 + 0xc) = iVar7;
        *(int *)(iVar7 + 8) = iVar1;
      }
      else {
        *(int *)(iVar1 + 0xc) = iVar6;
        *(int *)(iVar1 + 8) = iVar6;
        bVar3 = true;
        *(int *)(iVar6 + 0xc) = iVar1;
        *(int *)(iVar6 + 8) = iVar1;
      }
    }
    *(uint *)(iVar6 + 4) = uVar2 | 1;
    *(uint *)(iVar6 + uVar2) = uVar2;
    if (!bVar3) {
      if (uVar2 < 0x200) {
        iVar7 = param_1 + (uVar2 >> 3) * 8;
        iVar1 = *(int *)(iVar7 + 0x10);
        *(uint *)(param_1 + 0xc) = 1 << ((int)(uVar2 >> 3) >> 2 & 0x1fU) | *(uint *)(param_1 + 0xc);
        *(int *)(iVar6 + 0xc) = iVar7 + 8;
        *(int *)(iVar6 + 8) = iVar1;
        *(int *)(iVar7 + 0x10) = iVar6;
        *(int *)(iVar1 + 0xc) = iVar6;
      }
      else {
        uVar4 = uVar2 >> 9;
        if (uVar4 < 5) {
          iVar7 = (uVar2 >> 6) + 0x38;
        }
        else if (uVar4 < 0x15) {
          iVar7 = uVar4 + 0x5b;
        }
        else if (uVar4 < 0x55) {
          iVar7 = (uVar2 >> 0xc) + 0x6e;
        }
        else if (uVar4 < 0x155) {
          iVar7 = (uVar2 >> 0xf) + 0x77;
        }
        else if (uVar4 < 0x555) {
          iVar7 = (uVar2 >> 0x12) + 0x7c;
        }
        else {
          iVar7 = 0x7e;
        }
        iVar1 = param_1 + iVar7 * 8;
        iVar8 = *(int *)(iVar1 + 0x10);
        iVar1 = iVar1 + 8;
        if (iVar8 == iVar1) {
          *(uint *)(param_1 + 0xc) = 1 << (iVar7 >> 2 & 0x1fU) | *(uint *)(param_1 + 0xc);
          iVar7 = iVar8;
        }
        else {
          do {
            if ((*(uint *)(iVar8 + 4) & 0xfffffffe) <= uVar2) break;
            iVar8 = *(int *)(iVar8 + 8);
          } while (iVar8 != iVar1);
          iVar7 = *(int *)(iVar8 + 0xc);
        }
        *(int *)(iVar6 + 0xc) = iVar7;
        *(int *)(iVar6 + 8) = iVar8;
        *(int *)(iVar7 + 8) = iVar6;
        *(int *)(iVar8 + 0xc) = iVar6;
      }
    }
  }
  return 1;
}
