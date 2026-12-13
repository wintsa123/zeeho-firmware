// 功能：功能未能确认；可见对 CARRY4、rw_verify_area 的调用。
// 名称：vfs_read
// 地址：0xc0492504
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfs_read(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uStack_28;
  uint uStack_24;

  uVar5 = *(uint *)(param_1 + 0x20) & 1;
  if (uVar5 == 0) {
    uVar1 = 0xfffffff7;
  }
  else if ((int)(*(uint *)(param_1 + 0x20) << 0xe) < 0) {
    uVar1 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      uVar1 = rw_verify_area(0,param_1,param_4,param_3);
      if (uVar1 == 0) {
        uVar1 = 0x7ffff000;
        if (param_3 < 0x7ffff001) {
          uVar1 = param_3;
        }
        uVar1 = __vfs_read(param_1,param_2,uVar1,param_4);
        if ((int)uVar1 < 1) {
          uVar5 = (uint)&uStack_28 & 0xffffe000;
        }
        else {
          puVar4 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
          if ((*puVar4 & 0xf000) == 0x4000) {
            uVar5 = 0x40000001;
          }
          uVar3 = *(uint *)(param_1 + 0x20) & 0x4000000;
          if (uVar3 == 0) {
            __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar5);
            uStack_28 = uVar3;
            uStack_24 = uVar3;
            fsnotify(puVar4,uVar5,param_1 + 8,1);
          }
          uVar5 = (uint)&uStack_28 & 0xffffe000;
          iVar2 = *(int *)(uVar5 + 0xc);
          uVar3 = *(uint *)(iVar2 + 0x3b8);
          *(uint *)(iVar2 + 0x3b8) = uVar3 + uVar1;
          *(uint *)(iVar2 + 0x3bc) =
               *(int *)(iVar2 + 0x3bc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
        }
        iVar2 = *(int *)(uVar5 + 0xc);
        uVar5 = *(uint *)(iVar2 + 0x3c8);
        *(uint *)(iVar2 + 0x3c8) = uVar5 + 1;
        *(uint *)(iVar2 + 0x3cc) = *(int *)(iVar2 + 0x3cc) + (uint)(0xfffffffe < uVar5);
        return uVar1;
      }
    }
    else {
      uVar1 = 0xfffffff2;
    }
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
