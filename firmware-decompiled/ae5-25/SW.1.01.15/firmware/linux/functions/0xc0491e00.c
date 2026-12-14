// 功能：克隆文件区间 vfs_clone_file_range：校验同 fs/同文件、普通文件类型与 O_RDONLY 限制，调用 f_op->clone_file_range 并触发 fsnotify 修改事件
// 名称：vfs_clone_file_range
// 地址：0xc0491e00
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_clone_file_range
              (int param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
              undefined4 param_6,uint param_7,uint param_8,uint param_9,int param_10)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  code *pcVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;

  puVar3 = *(ushort **)(param_1 + 0x10);
  if ((*(int *)(puVar3 + 0xe) == *(int *)(*(ushort **)(param_5 + 0x10) + 0xe)) &&
     (*(int *)(param_1 + 8) == *(int *)(param_5 + 8))) {
    if (((*puVar3 & 0xf000) == 0x4000) ||
       (uVar5 = **(ushort **)(param_5 + 0x10) & 0xf000, uVar5 == 0x4000)) {
      iVar1 = -0x15;
    }
    else {
      if ((*puVar3 & 0xf000) != 0x8000 || uVar5 != 0x8000) {
        return -0x16;
      }
      uVar6 = *(uint *)(param_1 + 0x20) & 1;
      if (((uVar6 == 0) || (-1 < *(int *)(param_5 + 0x20) << 0x1e)) ||
         (*(int *)(param_5 + 0x1c) << 0x15 < 0)) {
        iVar1 = -9;
      }
      else {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x70) != 0) {
          if (param_4 < 0) {
            return -0x16;
          }
          uVar7 = param_4 + param_10 + (uint)CARRY4(param_3,param_9);
          if ((int)(param_8 | uVar7) < 0) {
            return -0x16;
          }
          iVar1 = param_7 + param_9;
          if ((int)(param_8 + param_10 + (uint)CARRY4(param_7,param_9)) < 0) {
            return -0x16;
          }
          bVar10 = uVar7 <= *(uint *)(puVar3 + 0x1a);
          if (*(uint *)(puVar3 + 0x1a) == uVar7) {
            bVar10 = param_3 + param_9 <= *(uint *)(puVar3 + 0x18);
          }
          if (!bVar10) {
            return -0x16;
          }
          iVar2 = mnt_want_write_file(param_5);
          if (iVar2 != 0) {
            return iVar2;
          }
          pcVar4 = *(code **)(*(int *)(param_1 + 0x14) + 0x70);
          iVar2 = (*pcVar4)(param_1,pcVar4,param_3,param_4,param_5);
          if (iVar2 == 0) {
            iVar8 = *(int *)(param_1 + 0x20);
            puVar3 = *(ushort **)(*(int *)(param_1 + 0xc) + 0x28);
            if ((*puVar3 & 0xf000) == 0x4000) {
              uVar6 = 0x40000001;
            }
            if (-1 < iVar8 << 5) {
              __fsnotify_parent(param_1 + 8);
              fsnotify(puVar3,uVar6,param_1 + 8,1,0,0,param_7,param_8,param_9,param_10,iVar8,uVar7,
                       iVar1);
            }
            puVar3 = *(ushort **)(*(int *)(param_5 + 0xc) + 0x28);
            if ((*puVar3 & 0xf000) == 0x4000) {
              uVar9 = 0x40000002;
            }
            else {
              uVar9 = 2;
            }
            if ((*(uint *)(param_5 + 0x20) & 0x4000000) == 0) {
              __fsnotify_parent(param_5 + 8,*(int *)(param_5 + 0xc),uVar9);
              fsnotify(puVar3,uVar9,param_5 + 8,1,0,0,param_7,param_8,param_9,param_10,iVar8,uVar7,
                       iVar1);
            }
          }
          mnt_drop_write_file(param_5);
          return iVar2;
        }
        iVar1 = -0x5f;
      }
    }
  }
  else {
    iVar1 = -0x12;
  }
  return iVar1;
}
