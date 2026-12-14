// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000151c0、__kmalloc，操作全局量 LAB_0001537e、LAB_000153ce，根据条件分支处理，包含循环遍历。
// 名称：FUN_000152b0
// 地址：0x152b0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_000152b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_64;
  uint *local_58;
  uint local_54;
  uint local_44;
  uint uStack_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;

  uVar2 = *(uint *)(param_1 + 8);
  if (uVar2 != 0) {
    local_64 = param_1 + 0x14;
    iVar6 = 0;
    uVar3 = *(uint *)(param_2 + 8);
    uVar7 = 0;
    iVar8 = local_64;
    do {
      if (uVar3 != 0) {
        uVar2 = 0;
        iVar5 = param_2 + 0x14;
        do {
          uVar2 = uVar2 + 1;
          iVar1 = FUN_000151c0(param_1,param_2,iVar8,iVar5,&local_44);
          if (iVar1 == 0) {
            iVar6 = iVar6 + 1;
          }
          uVar3 = *(uint *)(param_2 + 8);
          iVar5 = iVar5 + 0x1c;
        } while (uVar2 < uVar3);
        uVar2 = *(uint *)(param_1 + 8);
      }
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x1c;
    } while (uVar7 < uVar2);
    if ((iVar6 != 0) && (iVar8 = __kmalloc(iVar6 * 0x1c + 0x14,0x24080c0), iVar8 != 0)) {
      uVar2 = *(uint *)(param_1 + 8);
      if (uVar2 != 0) {
        uVar3 = *(uint *)(param_2 + 8);
        local_54 = 0;
        do {
          iVar6 = param_2 + 0x14;
          uVar7 = 0;
          if (uVar3 != 0) {
            do {
              while (iVar5 = FUN_000151c0(param_1,param_2,local_64,iVar6,&local_44), iVar5 == 0) {
                iVar5 = *(int *)(iVar8 + 8);
                local_58 = (uint *)(iVar8 + 0x14);
                if (iVar5 != 0) {
                  iVar1 = 0;
                  iVar4 = iVar8;
                  do {
                    if (*(uint *)(iVar4 + 0x28) == local_30) {
                      if (*(uint *)(iVar4 + 0x20) <= local_38) {
                        if ((((*(uint *)(iVar4 + 0x24) <= local_34) &&
                             (*(uint *)(iVar4 + 0x14) <= local_44)) &&
                            (uStack_40 <= *(uint *)(iVar4 + 0x18))) &&
                           (local_3c <= *(uint *)(iVar4 + 0x1c))) goto LAB_0001537e;
                        if (*(uint *)(iVar4 + 0x20) < local_38) goto LAB_000153ce;
                      }
                      if (((local_34 <= *(uint *)(iVar4 + 0x24)) &&
                          (local_44 <= *(uint *)(iVar4 + 0x14))) &&
                         ((*(uint *)(iVar4 + 0x18) <= uStack_40 &&
                          (*(uint *)(iVar4 + 0x1c) <= local_3c)))) {
                        *(uint *)(iVar4 + 0x14) = local_44;
                        *(uint *)(iVar4 + 0x18) = uStack_40;
                        *(uint *)(iVar4 + 0x1c) = local_3c;
                        *(uint *)(iVar4 + 0x20) = local_38;
                        *(uint *)(iVar4 + 0x24) = local_34;
                        *(uint *)(iVar4 + 0x28) = local_30;
                        *(uint *)(iVar4 + 0x2c) = uStack_2c;
                        goto LAB_0001537e;
                      }
                    }
LAB_000153ce:
                    iVar1 = iVar1 + 1;
                    iVar4 = iVar4 + 0x1c;
                  } while (iVar5 != iVar1);
                  local_58 = local_58 + iVar5 * 7;
                }
                uVar7 = uVar7 + 1;
                iVar6 = iVar6 + 0x1c;
                *local_58 = local_44;
                local_58[1] = uStack_40;
                local_58[2] = local_3c;
                local_58[3] = local_38;
                local_58[4] = local_34;
                local_58[5] = local_30;
                local_58[6] = uStack_2c;
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                uVar3 = *(uint *)(param_2 + 8);
                if (uVar3 <= uVar7) goto LAB_0001540a;
              }
LAB_0001537e:
              uVar3 = *(uint *)(param_2 + 8);
              uVar7 = uVar7 + 1;
              iVar6 = iVar6 + 0x1c;
            } while (uVar7 < uVar3);
LAB_0001540a:
            uVar2 = *(uint *)(param_1 + 8);
          }
          local_54 = local_54 + 1;
          local_64 = local_64 + 0x1c;
        } while (local_54 < uVar2);
      }
      iVar5 = *(int *)(param_2 + 0x10);
      iVar6 = *(int *)(param_1 + 0x10);
      *(undefined2 *)(iVar8 + 0xc) = 0x3839;
      if (iVar6 != iVar5) {
        iVar5 = 0;
      }
      *(int *)(iVar8 + 0x10) = iVar5;
      return iVar8;
    }
  }
  return 0;
}
