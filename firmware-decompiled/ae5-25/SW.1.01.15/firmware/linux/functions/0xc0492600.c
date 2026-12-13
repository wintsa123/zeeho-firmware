// 功能：功能未能确认；可见对 CARRY4、rw_verify_area 的调用。
// 名称：vfs_write
// 地址：0xc0492600
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfs_write(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  uint uStack_28;
  uint uStack_24;

  if (*(int *)(param_1 + 0x20) << 0x1e < 0) {
    if (*(int *)(param_1 + 0x20) << 0xd < 0) {
      uVar2 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
      if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar2 = rw_verify_area(1,param_1,param_4,param_3);
        if (uVar2 == 0) {
          if (0x7fffefff < param_3) {
            param_3 = 0x7ffff000;
          }
          if ((**(ushort **)(param_1 + 0x10) & 0xf000) == 0x8000) {
            __sb_start_write(*(undefined4 *)(*(ushort **)(param_1 + 0x10) + 0xe),1);
          }
          uVar2 = __vfs_write(param_1,param_2,param_3,param_4);
          if (0 < (int)uVar2) {
            puVar5 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
            if ((*puVar5 & 0xf000) == 0x4000) {
              uVar4 = 0x40000002;
            }
            else {
              uVar4 = 2;
            }
            uVar3 = *(uint *)(param_1 + 0x20) & 0x4000000;
            if (uVar3 == 0) {
              __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar4);
              uStack_28 = uVar3;
              uStack_24 = uVar3;
              fsnotify(puVar5,uVar4,param_1 + 8,1);
            }
            iVar1 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
            uVar3 = *(uint *)(iVar1 + 0x3c0);
            *(uint *)(iVar1 + 0x3c0) = uVar3 + uVar2;
            *(uint *)(iVar1 + 0x3c4) =
                 *(int *)(iVar1 + 0x3c4) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
          }
          iVar1 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
          uVar3 = *(uint *)(iVar1 + 0x3d0);
          *(uint *)(iVar1 + 0x3d0) = uVar3 + 1;
          *(uint *)(iVar1 + 0x3d4) = *(int *)(iVar1 + 0x3d4) + (uint)(0xfffffffe < uVar3);
          if ((**(ushort **)(param_1 + 0x10) & 0xf000) == 0x8000) {
            __sb_end_write(*(undefined4 *)(*(ushort **)(param_1 + 0x10) + 0xe),1);
            return uVar2;
          }
        }
      }
      else {
        uVar2 = 0xfffffff2;
      }
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  else {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}
