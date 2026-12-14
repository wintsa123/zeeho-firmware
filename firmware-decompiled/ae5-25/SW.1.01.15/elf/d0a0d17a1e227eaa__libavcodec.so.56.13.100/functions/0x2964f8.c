// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003409a8、FUN_00296290、FUN_00296fb8、FUN_00296428、FUN_003e7d00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002964f8
// 地址：0x2964f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002964f8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int local_74;
  uint *local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  uint **local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_54 = *(uint **)(param_4 + 0x18);
  if (*(uint *)(param_4 + 0x1c) < 0x10000000) {
    local_48 = *(uint *)(param_4 + 0x1c) * 8;
    local_40 = (uint)(local_54 == (uint *)0x0);
    if (0x7ffffff7 < local_48) {
      local_40 = 1;
    }
    if (local_40 == 0) {
      local_44 = local_48 + 8;
      local_50 = (int)local_54 + ((int)local_48 >> 3);
      local_3c = 0xffff;
      iVar8 = *(int *)(param_1 + 0x3c);
      local_4c = local_44;
      if (0xf < local_44) {
        local_4c = 0x10;
      }
      local_38 = (*local_54 << 0x18 | (*local_54 >> 8 & 0xff) << 0x10) >> 0x10;
      local_30 = 0x29631d;
      local_34 = &local_54;
      local_2c = 0x296429;
      iVar2 = FUN_003409a8(param_1,*(undefined4 *)(iVar8 + 0x440));
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar5 = *(int *)(param_1 + 0x7c);
      iVar4 = (*(int **)(iVar8 + 0x440))[8];
      iVar2 = **(int **)(iVar8 + 0x440);
      *(int *)(iVar8 + 0x40c) = -iVar4;
      *(int *)(iVar8 + 0x404) = iVar4 * (iVar5 + -1) + iVar2;
      iVar2 = (int)((local_3c - local_40) + 1) >> 1;
      if ((int)(local_38 * 2 - local_40) < local_3c) {
        local_3c = local_40 + iVar2 + -1;
        FUN_00296290(&local_40);
        *(undefined4 *)(iVar8 + 0x434) = 0;
        *(undefined4 *)(iVar8 + 0x428) = 1;
        FUN_00296fb8(iVar8 + 0x444);
        iVar2 = *(int *)(iVar8 + 0x424);
        uVar6 = 0;
        if (iVar2 != 0) {
          iVar4 = FUN_00296428(&local_40,iVar2 + 1);
          if (0 < iVar4) {
            iVar5 = 0;
            puVar9 = (uint *)(iVar8 + 4 + (0x100 - iVar2) * 4);
            do {
              uVar1 = local_40;
              iVar5 = iVar5 + 1;
              iVar7 = (local_3c - local_40) + 1;
              iVar2 = FUN_003e7d00((local_38 - local_40) * 0x100 + 0xff,iVar7);
              local_40 = uVar1 + (iVar2 * iVar7 >> 8);
              local_3c = uVar1 + (iVar7 + iVar2 * iVar7 >> 8) + -1;
              FUN_00296290(&local_40);
              uVar1 = local_40;
              iVar10 = (local_3c - local_40) + 1;
              iVar7 = FUN_003e7d00((local_38 - local_40) * 0x100 + 0xff,iVar10);
              local_40 = uVar1 + (iVar7 * iVar10 >> 8);
              local_3c = uVar1 + (iVar10 + iVar7 * iVar10 >> 8) + -1;
              FUN_00296290(&local_40);
              uVar1 = local_40;
              iVar10 = (local_3c - local_40) + 1;
              uVar3 = FUN_003e7d00((local_38 - local_40) * 0x100 + 0xff,iVar10);
              local_40 = uVar1 + ((int)(uVar3 * iVar10) >> 8);
              local_3c = uVar1 + ((int)(iVar10 + uVar3 * iVar10) >> 8) + -1;
              FUN_00296290(&local_40);
              *puVar9 = iVar7 << 8 | iVar2 << 0x10 | uVar3 | 0xff000000;
              puVar9 = puVar9 + 1;
            } while (iVar4 != iVar5);
          }
          uVar6 = 0;
          if (iVar4 != 0) {
            uVar6 = 1;
          }
        }
        iVar2 = *(int *)(iVar8 + 0x440);
        *(undefined4 *)(iVar2 + 0x54) = 1;
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      else {
        local_40 = local_40 + iVar2;
        FUN_00296290(&local_40);
        *(undefined4 *)(iVar8 + 0x428) = 0;
        if (*(int *)(iVar8 + 0x434) != 0) {
          return -0x41444e49;
        }
        iVar2 = *(int *)(iVar8 + 0x440);
        *(undefined4 *)(iVar2 + 0x54) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 2;
        uVar6 = 0;
      }
      local_74 = iVar8 + 0x444;
      iVar2 = FUN_002974ec(local_74,&local_40,0,0,*(undefined4 *)(param_1 + 0x78),
                           *(undefined4 *)(param_1 + 0x7c));
      *(int *)(iVar8 + 0x434) = iVar2;
      if (iVar2 == 0) {
        memcpy(*(void **)(*(int *)(iVar8 + 0x440) + 4),(void *)(iVar8 + 4),0x400);
        *(undefined4 *)(*(int *)(iVar8 + 0x440) + 0x130) = uVar6;
        iVar8 = av_frame_ref(param_2);
        if (iVar8 < 0) {
          return iVar8;
        }
        *param_3 = 1;
        return *(int *)(param_4 + 0x1c);
      }
    }
  }
  return -0x41444e49;
}
