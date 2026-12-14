// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41bade4c、FUN_41baca40、FUN_41bac71c、free、FUN_41babe5c，操作全局量 LAB_41bacdd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bacbd2
// 地址：0x41bacbd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bacbd2(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *local_bc;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int local_88;
  uint local_84;

  if ((((*(int *)(param_3 + 4) < param_4[3]) && (*(int *)(param_3 + 8) < param_4[4])) &&
      (param_4[1] < *(int *)(param_3 + 0xc))) && (param_4[2] < *(int *)(param_3 + 0x10))) {
    iVar7 = param_4[5];
    if (*param_4 != 0) {
      iVar7 = FUN_41bacbd2();
      if (iVar7 == 0) {
        iVar7 = FUN_41bacbd2(param_1,param_2,param_3,param_4[6]);
        return iVar7;
      }
      return iVar7;
    }
    if (((*(byte *)(iVar7 + 0x29) & 1) != 0) && (iVar5 = *(int *)(param_3 + 0x14), iVar5 != iVar7))
    {
      bVar1 = *(byte *)(iVar5 + 0x28);
      uVar6 = (uint)*(byte *)(iVar7 + 0x28);
      if (uVar6 == bVar1) {
        iVar12 = *(int *)(*(int *)(param_1 + 0x10) + 8);
        uVar8 = 1;
        iVar4 = 1;
        while (iVar9 = iVar4 + 1, iVar4 + -1 <= (int)uVar6) {
          uVar2 = FUN_41bade4c(iVar12 + *(int *)(iVar7 + iVar9 * 4) * 8,
                               iVar12 + *(int *)(iVar5 + iVar9 * 4) * 8);
          uVar8 = uVar2 & uVar8;
          iVar4 = iVar9;
        }
        uVar2 = 1;
        piVar10 = (int *)(iVar7 + (uVar6 + 2) * 4);
        local_bc = (int *)(iVar5 + 8);
        do {
          piVar11 = piVar10 + -1;
          uVar3 = FUN_41bade4c(iVar12 + *piVar10 * 8,iVar12 + *local_bc * 8);
          uVar2 = uVar2 & uVar3;
          piVar10 = piVar11;
          local_bc = local_bc + 1;
        } while (piVar11 != (int *)(iVar7 + 4));
        if (uVar8 != 0) {
          return 0;
        }
        if (uVar2 != 0) {
          return 0;
        }
      }
      if ((bVar1 != 1) || (uVar6 != 1)) {
        iVar12 = param_1 + 0x10;
        iVar4 = 0;
        local_94 = 0;
        local_98 = 0xc;
        local_90 = &local_88;
        FUN_41baca40(iVar12,&local_98,iVar5);
        FUN_41baca40(iVar12,&local_98,param_4[5]);
        do {
          if (local_94 <= iVar4) {
            if (1 < *(byte *)(iVar7 + 0x28)) {
              FUN_41bac71c(param_1,param_2,param_4);
            }
            if (*(byte *)(iVar5 + 0x28) < 2) {
              iVar7 = FUN_41bacbd2(param_1,param_2,param_3,param_4[5]);
              if (iVar7 == 0) {
                iVar7 = FUN_41bacbd2(param_1,param_2,param_3,param_4[6]);
              }
            }
            else {
              iVar7 = 1;
              FUN_41bac71c(param_1,param_2,param_3);
            }
LAB_41bacdd4:
            if (local_90 == &local_88) {
              return iVar7;
            }
            free(local_90);
            return iVar7;
          }
          FUN_41babe5c(&local_a8,iVar12,local_90 + iVar4 * 2,*(undefined4 *)(param_3 + 0x14));
          FUN_41babe5c(&local_a0,iVar12,local_90 + iVar4 * 2,param_4[5]);
          if ((local_9c <= local_a8) || (local_a4 <= local_a0)) {
            iVar7 = 0;
            goto LAB_41bacdd4;
          }
          iVar4 = iVar4 + 1;
        } while( true );
      }
      iVar12 = *(int *)(param_1 + 0x10);
      iVar4 = *(int *)(iVar12 + 8);
      FUN_41babfe2(&local_98,iVar4 + *(int *)(iVar5 + 8) * 8,iVar4 + *(int *)(iVar5 + 0xc) * 8,
                   iVar4 + *(int *)(iVar7 + 8) * 8,iVar4 + *(int *)(iVar7 + 0xc) * 8);
      if ((local_90 != (int *)0x0) && (local_84 != 0)) {
        local_a0 = local_98;
        local_9c = local_8c;
        if (local_90 <= (uint)(local_94 * 2)) {
          local_a0 = local_98 + 1;
        }
        if (local_84 <= (uint)(local_88 * 2)) {
          local_9c = local_8c + 1;
        }
        FUN_41bade7c(iVar12,&local_a0);
        FUN_41bac2e0(param_1,param_2,param_4,*(int *)(*(int *)(param_1 + 0x10) + 4) + -1,
                     local_94 != 0 || local_88 != 0);
        iVar7 = FUN_41bac2e0(param_1,param_2,param_3,*(int *)(*(int *)(param_1 + 0x10) + 4) + -1,0);
        return iVar7;
      }
    }
  }
  return 0;
}
