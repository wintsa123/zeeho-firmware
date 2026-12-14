// 功能：读取完整 RSS 配置：取 indir_size 与 key_size，解析用户给的 hash/key/indir 需求，分配缓冲调用 get_rxfh 并通过 copy_to_user 回写。
// 名称：ethtool_get_rxfh
// 地址：0xc062af00
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_get_rxfh(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_40 [7];
  undefined1 uStack_39;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  iVar10 = *(int *)(param_1 + 0x134);
  uStack_39 = 0;
  if (*(int *)(iVar10 + 0x8c) == 0) {
    return -0x5f;
  }
  iVar3 = 0;
  if (*(code **)(iVar10 + 0x88) != (code *)0x0) {
    iVar3 = (**(code **)(iVar10 + 0x88))();
  }
  iVar4 = 0;
  if (*(code **)(iVar10 + 0x84) != (code *)0x0) {
    iVar4 = (**(code **)(iVar10 + 0x84))(param_1);
  }
  puVar7 = *(undefined1 **)(((uint)auStack_40 & 0xffffe000) + 8);
  puVar5 = (undefined1 *)(param_2 + 0x18);
  puVar6 = puVar5;
  if (param_2 < 0xffffffe8) {
    puVar6 = puVar5 + (-1 - (int)puVar7);
  }
  if (param_2 < 0xffffffe8 && puVar5 <= puVar7) {
    puVar7 = (undefined1 *)0x0;
  }
  if (puVar7 == (undefined1 *)0x0) {
    iVar10 = arm_copy_from_user(auStack_38,param_2,0x18);
    iVar2 = iStack_2c;
    iVar1 = iStack_30;
    puVar6 = auStack_38;
    puVar5 = puVar6 + (0x18 - iVar10);
    if (iVar10 == 0) {
      if ((uStack_28 & 0xffffff00) != 0 || (iStack_34 != 0 || uStack_24 != 0)) {
        return -0x16;
      }
      uVar8 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
      if (param_2 < 0xffffffe8 && param_2 + 0x18 <= uVar8) {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        return -0xe;
      }
      iStack_30 = iVar3;
      iStack_2c = iVar4;
      iVar10 = arm_copy_to_user(param_2,auStack_38,0x18);
      if (iVar10 != 0) {
        return -0xe;
      }
      if (iVar1 != 0 && iVar3 != iVar1) {
        return -0x16;
      }
      if (iVar2 != 0 && iVar4 != iVar2) {
        return -0x16;
      }
      uVar8 = iVar2 + iVar1 * 4;
      iVar10 = __kmalloc(uVar8,0x24280c0);
      if (iVar10 == 0) {
        return -0xc;
      }
      iVar3 = iVar10 + iVar1 * 4;
      iVar4 = iVar10;
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      if (iVar2 == 0) {
        iVar3 = 0;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 0x134) + 0x8c))(param_1,iVar4,iVar3,&uStack_39);
      if (iVar3 == 0) {
        uVar9 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
        if (param_2 + 0x10 != -1 && param_2 + 0x11 <= uVar9) {
          uVar9 = 0;
        }
        if ((uVar9 == 0) && (iVar4 = arm_copy_to_user(param_2 + 0x10,&uStack_39,1), iVar4 == 0)) {
          param_2 = param_2 + 0x18;
          uVar9 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
          if (!CARRY4(param_2,uVar8) && param_2 + uVar8 <= uVar9) {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
            uVar8 = arm_copy_to_user(param_2,iVar10,uVar8);
          }
          if (uVar8 == 0) goto LAB_c062b038;
        }
        iVar3 = -0xe;
      }
LAB_c062b038:
      kfree(iVar10);
      return iVar3;
    }
  }
  else {
    puVar5 = auStack_38;
    iVar10 = 0x18;
  }
  __memzero(puVar5,iVar10,puVar6);
  return -0xe;
}
