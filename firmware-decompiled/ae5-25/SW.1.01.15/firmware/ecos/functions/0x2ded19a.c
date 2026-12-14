// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02dec296，操作全局量 LAB_ram_02ded1e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ded19a
// 地址：0x2ded19a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ded19a(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_3c;
  int local_38;
  int local_34;

  *(undefined4 *)(param_1 + 0x9b8) = 0;
  *(undefined4 *)(param_1 + 0x9bc) = 0;
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  *(undefined4 *)(param_1 + 0x9c4) = 0;
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  *(undefined4 *)(param_1 + 0x9cc) = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x830);
  uVar8 = 0xffffffff;
  do {
    do {
      while( true ) {
        while( true ) {
          if (((*(uint *)(param_1 + 0x82c) <= *(uint *)(param_1 + 0x834)) &&
              ((*(uint *)(param_1 + 0x82c) != *(uint *)(param_1 + 0x834) ||
               (*(uint *)(param_1 + 0x828) <= *(uint *)(param_1 + 0x830))))) ||
             (iVar1 = (**(code **)(param_1 + 0xcc))
                                (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc)),
             iVar1 != 0)) goto LAB_ram_02ded1e8;
          iVar1 = FUN_ram_02dec63a(param_1,4,&local_3c);
          if ((iVar1 == 2) || (iVar1 = FUN_ram_02dec63a(param_1,4,&local_38), iVar1 == 2)) {
            return 2;
          }
          uVar2 = 8;
          uVar4 = 0;
          if (local_3c == 1) {
            iVar1 = FUN_ram_02dec63a(param_1,4,&local_3c);
            uVar4 = local_3c;
            if (iVar1 == 2) {
              return 2;
            }
            iVar1 = FUN_ram_02dec63a(param_1,4,&local_3c);
            if (iVar1 == 2) {
              return 2;
            }
            uVar2 = 0x10;
          }
          uVar5 = *(uint *)(param_1 + 0x830);
          uVar6 = uVar5 + uVar2;
          *(uint *)(param_1 + 0x834) = (uint)(uVar6 < uVar5) + *(int *)(param_1 + 0x834);
          *(uint *)(param_1 + 0x830) = uVar6;
          if (local_3c < uVar2) goto LAB_ram_02ded1e8;
          uVar5 = local_3c - uVar2;
          iVar1 = uVar4 - (local_3c < uVar5);
          if ((0 < (int)uVar8) && (uVar8 = uVar8 - uVar2, (int)uVar8 < 1)) goto LAB_ram_02ded1e8;
          if (local_38 != 0x68646c72) break;
          if ((iVar1 == 0) && (uVar5 < 8)) goto LAB_ram_02ded1e8;
          iVar3 = FUN_ram_02dec296(param_1,local_3c,8,0);
          if (iVar3 == 1) {
            return 2;
          }
          uVar4 = *(uint *)(param_1 + 0x830);
          uVar2 = uVar4 + 8;
          *(uint *)(param_1 + 0x834) = (uint)(uVar2 < uVar4) + *(int *)(param_1 + 0x834);
          *(uint *)(param_1 + 0x830) = uVar2;
          if (((uint)(uVar5 - 8 < uVar5) + iVar1 + -1 == 0) && (uVar5 - 8 < 4))
          goto LAB_ram_02ded1e8;
          iVar3 = FUN_ram_02dec63a(param_1,4,&local_34);
          if (iVar3 == 2) {
            return 2;
          }
          uVar4 = *(uint *)(param_1 + 0x830);
          uVar6 = uVar5 - 0xc;
          uVar2 = uVar4 + 4;
          iVar3 = *(int *)(param_1 + 0x834);
          iVar1 = iVar1 + -1 + (uint)(uVar6 < uVar5);
          *(uint *)(param_1 + 0x834) = (uint)(uVar2 < uVar4) + iVar3;
          *(uint *)(param_1 + 0x830) = uVar2;
          if (local_34 == 0x736f756e) {
            *(int *)(param_1 + 0x9bc) = *(int *)(param_1 + 0x9bc) + 1;
          }
          else {
            iVar3 = 0x73756270;
            if (local_34 == 0x73756270) {
              *(int *)(param_1 + 0x9c0) = *(int *)(param_1 + 0x9c0) + 1;
            }
            else if (local_34 == 0x73756274) {
              *(int *)(param_1 + 0x9c4) = *(int *)(param_1 + 0x9c4) + 1;
            }
            else if (local_34 == 0x76696465) {
              *(int *)(param_1 + 0x9b8) = *(int *)(param_1 + 0x9b8) + 1;
            }
            else {
              *(int *)(param_1 + 0x9c8) = *(int *)(param_1 + 0x9c8) + 1;
            }
          }
          if ((iVar1 == 0) && (uVar6 < 4)) goto LAB_ram_02ded1e8;
          iVar3 = FUN_ram_02dec296(param_1,iVar3,uVar6,iVar1);
          if (iVar3 == 1) {
            return 2;
          }
          if ((0 < (int)uVar8) && (uVar8 = uVar8 + (-0xc - uVar6), (int)uVar8 < 1))
          goto LAB_ram_02ded1e8;
          uVar4 = *(uint *)(param_1 + 0x830);
          uVar6 = uVar4 + uVar6;
          *(uint *)(param_1 + 0x830) = uVar6;
          *(uint *)(param_1 + 0x834) = iVar1 + *(int *)(param_1 + 0x834) + (uint)(uVar6 < uVar4);
        }
        if (local_38 != 0x6d6f6f76) break;
        uVar8 = uVar5;
      }
    } while ((local_38 == 0x7472616b) || (local_38 == 0x6d646961));
    iVar3 = FUN_ram_02dec296(param_1,local_3c,uVar5,iVar1);
    if (iVar3 == 1) {
      return 2;
    }
    uVar4 = *(uint *)(param_1 + 0x830);
    uVar2 = uVar4 + uVar5;
    *(uint *)(param_1 + 0x830) = uVar2;
    *(uint *)(param_1 + 0x834) = (uint)(uVar2 < uVar4) + iVar1 + *(int *)(param_1 + 0x834);
  } while (((int)uVar8 < 1) || (uVar8 = uVar8 - uVar5, 0 < (int)uVar8));
LAB_ram_02ded1e8:
  *(undefined4 *)(param_1 + 0x834) = 0;
  *(undefined4 *)(param_1 + 0x830) = uVar7;
  return 1;
}
