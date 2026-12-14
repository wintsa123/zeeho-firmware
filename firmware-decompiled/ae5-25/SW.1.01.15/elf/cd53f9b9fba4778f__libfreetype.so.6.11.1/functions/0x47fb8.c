// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047c1c、FUN_00047e1c、FUN_00047af0、FUN_00047a7c、FUN_00047ca8，操作全局量 LAB_00048058、LAB_0004807a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047fb8
// 地址：0x47fb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00047fb8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;

  puVar5 = (undefined4 *)(param_1 + 0xb8);
  uVar8 = *(uint *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 200) = param_2;
  *(int *)(param_1 + 0xcc) = param_3;
  *(undefined4 *)(param_1 + 0xc0) = param_4;
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 **)(param_1 + 0x34) = puVar5;
  *(uint *)(param_1 + 0xd4) = uVar8;
  *(int *)(param_1 + 0xc4) = param_5;
  *(undefined4 *)(param_1 + 0xb8) = param_6;
  *(uint *)(param_1 + 0xbc) = param_7;
  puVar3 = puVar5;
  do {
    uVar4 = param_7;
    uVar1 = uVar8;
    if ((int)uVar8 <= (int)param_7) {
      uVar4 = uVar8;
      uVar1 = param_7;
    }
    if (param_5 < param_3) {
      iVar2 = param_5;
      param_5 = param_3;
    }
    else {
      iVar2 = param_3;
    }
    if (iVar2 < (int)uVar4 || (int)uVar1 < param_5) {
      FUN_00047c1c();
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x34) + 0x18);
      *(undefined4 **)(param_1 + 0x34) = puVar3;
    }
    else if (param_7 == uVar8) {
      puVar3 = puVar3 + -6;
      *(undefined4 **)(param_1 + 0x34) = puVar3;
    }
    else {
      iVar2 = *(int *)(param_1 + 100);
      if ((int)param_7 < (int)uVar8) {
        if (iVar2 != 2) {
          iVar7 = 2;
          bVar6 = *(int *)(param_1 + 8) <= (int)(*(int *)(param_1 + 4) - 1U & uVar8);
          goto LAB_00048058;
        }
LAB_0004807a:
        iVar2 = FUN_00047e1c(param_1,3,0x47c1d,*(undefined4 *)(param_1 + 0x4c),
                             *(undefined4 *)(param_1 + 0x50));
      }
      else {
        if (iVar2 != 1) {
          iVar7 = 1;
          if ((int)(((*(int *)(param_1 + 4) + uVar8) - 1 & -*(int *)(param_1 + 4)) - uVar8) <
              *(int *)(param_1 + 8)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
LAB_00048058:
          if ((iVar2 != 0) && (iVar2 = FUN_00047af0(param_1,bVar6), iVar2 != 0)) {
            return 1;
          }
          iVar2 = FUN_00047a7c(param_1,iVar7,bVar6);
          if (iVar2 != 0) {
            return 1;
          }
          if (iVar7 != 1) goto LAB_0004807a;
        }
        iVar2 = FUN_00047ca8(param_1,3,0x47c1d,*(undefined4 *)(param_1 + 0x4c),
                             *(undefined4 *)(param_1 + 0x50));
      }
      if (iVar2 != 0) {
        return 1;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x34);
    }
    if (puVar3 < puVar5) {
      *(undefined4 *)(param_1 + 0x44) = param_6;
      *(uint *)(param_1 + 0x48) = param_7;
      return 0;
    }
    uVar8 = puVar3[7];
    param_3 = puVar3[5];
    param_5 = puVar3[3];
    param_6 = *puVar3;
    param_7 = puVar3[1];
  } while( true );
}
