// 功能：文件预分配系统调用实现 vfs_fallocate：校验 mode/offset/len 合法性与组合约束，加 sb 写锁，检查权限与 immutable/append，调用 f_op->fallocate 或通过其他路径扩展，之后 fsnotify 通知并解锁
// 名称：vfs_fallocate
// 地址：0xc0490678
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_fallocate(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;

  puVar6 = *(ushort **)(param_1 + 0x10);
  if (param_6 < (int)(uint)(param_5 == 0) || param_4 < 0) {
    return -0x16;
  }
  if ((param_2 & 0xffffff84) != 0) {
    return -0x5f;
  }
  if ((param_2 & 0x12) == 0x12) {
    return -0x5f;
  }
  if ((param_2 & 3) == 2) {
    return -0x5f;
  }
  if (((int)(param_2 << 0x1c) < 0) && ((param_2 & 0xfffffff7) != 0)) {
    return -0x16;
  }
  if (((int)(param_2 << 0x1a) < 0) && ((param_2 & 0xffffffdf) != 0)) {
    return -0x16;
  }
  if ((int)(param_2 << 0x19) < 0) {
    if ((param_2 & 0xffffffbe) != 0) {
      return -0x16;
    }
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
      return -9;
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
      return -9;
    }
    if ((param_2 & 0xfffffffe) == 0) {
      iVar2 = *(int *)(puVar6 + 6);
      goto LAB_c04906ee;
    }
  }
  iVar2 = *(int *)(puVar6 + 6);
  if (iVar2 << 0x1d < 0) {
    return -1;
  }
LAB_c04906ee:
  if (iVar2 << 0x1c < 0) {
    return -1;
  }
  if (iVar2 << 0x17 < 0) {
    return -0x1a;
  }
  uVar1 = *puVar6 & 0xf000;
  if (uVar1 == 0x1000) {
    return -0x1d;
  }
  if ((*puVar6 & 0xd000) != 0x4000 && uVar1 != 0x8000) {
    return -0x13;
  }
  iVar2 = *(int *)(puVar6 + 0xe);
  iVar7 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
  iVar3 = *(int *)(iVar2 + 0x1c);
  bVar8 = *(uint *)(iVar2 + 0x18) < param_3 + param_5;
  if ((int)((iVar3 - iVar7) - (uint)bVar8) < 0 !=
      (SBORROW4(iVar3,iVar7) != SBORROW4(iVar3 - iVar7,(uint)bVar8)) || iVar7 < 0) {
    return -0x1b;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 100) == 0) {
    return -0x5f;
  }
  __sb_start_write(iVar2,1);
  iVar2 = (**(code **)(*(int *)(param_1 + 0x14) + 100))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 == 0) {
    puVar5 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
    if ((*puVar5 & 0xf000) == 0x4000) {
      uVar4 = 0x40000002;
    }
    else {
      uVar4 = 2;
    }
    if (-1 < *(int *)(param_1 + 0x20) << 5) {
      __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar4);
      fsnotify(puVar5,uVar4,param_1 + 8,1,0,0);
    }
  }
  __sb_end_write(*(undefined4 *)(puVar6 + 0xe),1);
  return iVar2;
}
