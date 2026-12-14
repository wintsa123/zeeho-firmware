// 功能：复制文件范围 vfs_copy_file_range：校验文件类型、同文件/偏移与只读条件，rw_verify_area 后调用 f_op->copy_file_range，缺省回退 do_splice_direct，并触发 fsnotify 修改事件
// 名称：vfs_copy_file_range
// 地址：0xc0492fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfs_copy_file_range(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        uint param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                        uint param_9,int param_10)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 uVar10;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  ushort *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar7 = param_9;
  puVar8 = *(ushort **)(param_1 + 0x10);
  puVar9 = *(ushort **)(param_5 + 0x10);
  if (param_10 != 0) {
    return 0xffffffea;
  }
  uVar1 = *puVar8 & 0xf000;
  if ((uVar1 == 0x4000) || (uVar6 = *puVar9 & 0xf000, uVar6 == 0x4000)) {
    return 0xffffffeb;
  }
  if (uVar1 != 0x8000 || uVar6 != 0x8000) {
    return 0xffffffea;
  }
  uStack_30 = param_3;
  uStack_2c = param_4;
  uVar2 = rw_verify_area(0,param_1,&uStack_30,param_9);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = rw_verify_area(1,param_5,&param_7,uVar7);
  if (uVar2 != 0) {
    return uVar2;
  }
  uVar2 = *(uint *)(param_1 + 0x20) & 1;
  if (((uVar2 == 0) || (-1 < *(int *)(param_5 + 0x20) << 0x1e)) ||
     (*(int *)(param_5 + 0x1c) << 0x15 < 0)) {
    return 0xfffffff7;
  }
  if (*(int *)(puVar8 + 0xe) != *(int *)(puVar9 + 0xe)) {
    return 0xffffffee;
  }
  if (uVar7 == 0) {
    return 0;
  }
  uVar3 = mnt_want_write_file(param_5);
  if (uVar3 != 0) {
    return uVar3;
  }
  pcVar4 = *(code **)(*(int *)(param_5 + 0x14) + 0x6c);
  if (pcVar4 != (code *)0x0) {
    uStack_40 = uVar7;
    uStack_50 = param_5;
    uStack_48 = param_7;
    uStack_44 = param_8;
    uStack_3c = uVar3;
    uVar3 = (*pcVar4)(param_1,pcVar4,uStack_30,uStack_2c);
    if (uVar3 != 0xffffffa1) goto LAB_c04930a2;
  }
  uStack_4c = 0;
  if (0x7fffefff < uVar7) {
    uVar7 = 0x7ffff000;
  }
  uStack_50 = uVar7;
  uVar3 = do_splice_direct(param_1,&uStack_30,param_5,&param_7);
LAB_c04930a2:
  if (0 < (int)uVar3) {
    puVar8 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
    if ((*puVar8 & 0xf000) == 0x4000) {
      uVar2 = 0x40000001;
    }
    uVar7 = *(uint *)(param_1 + 0x20) & 0x4000000;
    if (uVar7 == 0) {
      __fsnotify_parent(param_1 + 8,*(int *)(param_1 + 0xc),uVar2);
      uStack_50 = uVar7;
      uStack_4c = uVar7;
      fsnotify(puVar8,uVar2,param_1 + 8,1);
    }
    iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
    uVar10 = 0x40000002;
    uVar7 = *(uint *)(iVar5 + 0x3b8);
    *(uint *)(iVar5 + 0x3b8) = uVar7 + uVar3;
    *(uint *)(iVar5 + 0x3bc) =
         *(int *)(iVar5 + 0x3bc) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
    puVar8 = *(ushort **)(*(int *)(param_5 + 0xc) + 0x28);
    if ((*puVar8 & 0xf000) != 0x4000) {
      uVar10 = 2;
    }
    uVar7 = *(uint *)(param_5 + 0x20) & 0x4000000;
    if (uVar7 == 0) {
      puStack_34 = puVar8;
      __fsnotify_parent(param_5 + 8,*(int *)(param_5 + 0xc),uVar10);
      uStack_50 = uVar7;
      uStack_4c = uVar7;
      fsnotify(puStack_34,uVar10,param_5 + 8,1);
    }
    iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
    uVar7 = *(uint *)(iVar5 + 0x3c0);
    *(uint *)(iVar5 + 0x3c0) = uVar7 + uVar3;
    *(uint *)(iVar5 + 0x3c4) =
         *(int *)(iVar5 + 0x3c4) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
  }
  iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
  uVar7 = *(uint *)(iVar5 + 0x3c8);
  *(uint *)(iVar5 + 0x3c8) = uVar7 + 1;
  *(uint *)(iVar5 + 0x3cc) = *(int *)(iVar5 + 0x3cc) + (uint)(0xfffffffe < uVar7);
  iVar5 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
  uVar7 = *(uint *)(iVar5 + 0x3d0);
  *(uint *)(iVar5 + 0x3d0) = uVar7 + 1;
  *(uint *)(iVar5 + 0x3d4) = *(int *)(iVar5 + 0x3d4) + (uint)(0xfffffffe < uVar7);
  mnt_drop_write_file(param_5);
  return uVar3;
}
