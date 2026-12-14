// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00047bc8、FUN_00047af0、FUN_00047a7c、FUN_00047e1c、FUN_00047ca8，操作全局量 LAB_00047f5e、LAB_00047efc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047e74
// 地址：0x47e74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047e74(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;

  puVar4 = (undefined4 *)(param_1 + 0xb8);
  uVar6 = *(uint *)(param_1 + 0x48);
  *(int *)(param_1 + 0xc4) = param_3;
  *(undefined4 *)(param_1 + 0xb8) = param_4;
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 **)(param_1 + 0x34) = puVar4;
  *(uint *)(param_1 + 0xcc) = uVar6;
  *(uint *)(param_1 + 0xbc) = param_5;
  puVar2 = puVar4;
  do {
    if ((int)param_5 < (int)uVar6) {
      if (param_3 < (int)param_5 || (int)uVar6 < param_3) {
LAB_00047f5e:
        FUN_00047bc8();
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0x34) + 0x10);
        *(undefined4 **)(param_1 + 0x34) = puVar2;
      }
      else {
LAB_00047efc:
        iVar1 = *(int *)(param_1 + 100);
        if (iVar1 != 2) {
          iVar5 = 2;
          if ((int)(*(int *)(param_1 + 4) - 1U & uVar6) < *(int *)(param_1 + 8)) {
            bVar3 = false;
          }
          else {
            bVar3 = true;
          }
LAB_00047f18:
          if ((iVar1 != 0) && (iVar1 = FUN_00047af0(param_1,bVar3), iVar1 != 0)) {
            return 1;
          }
          iVar1 = FUN_00047a7c(param_1,iVar5,bVar3);
          if (iVar1 != 0) {
            return 1;
          }
          if (iVar5 == 1) goto LAB_00047f92;
        }
        iVar1 = FUN_00047e1c(param_1,2,0x47bc9,*(undefined4 *)(param_1 + 0x4c),
                             *(undefined4 *)(param_1 + 0x50));
joined_r0x00047fa4:
        if (iVar1 != 0) {
          return 1;
        }
        puVar2 = *(undefined4 **)(param_1 + 0x34);
      }
    }
    else {
      if (param_3 < (int)uVar6 || (int)param_5 < param_3) goto LAB_00047f5e;
      if (param_5 != uVar6) {
        if ((int)param_5 <= (int)uVar6) goto LAB_00047efc;
        iVar1 = *(int *)(param_1 + 100);
        if (iVar1 != 1) {
          iVar5 = 1;
          bVar3 = *(int *)(param_1 + 8) <=
                  (int)(((*(int *)(param_1 + 4) + uVar6) - 1 & -*(int *)(param_1 + 4)) - uVar6);
          goto LAB_00047f18;
        }
LAB_00047f92:
        iVar1 = FUN_00047ca8(param_1,2,0x47bc9,*(undefined4 *)(param_1 + 0x4c),
                             *(undefined4 *)(param_1 + 0x50));
        goto joined_r0x00047fa4;
      }
      puVar2 = puVar2 + -4;
      *(undefined4 **)(param_1 + 0x34) = puVar2;
    }
    if (puVar2 < puVar4) {
      *(undefined4 *)(param_1 + 0x44) = param_4;
      *(uint *)(param_1 + 0x48) = param_5;
      return 0;
    }
    uVar6 = puVar2[5];
    param_3 = puVar2[3];
    param_4 = *puVar2;
    param_5 = puVar2[1];
  } while( true );
}
