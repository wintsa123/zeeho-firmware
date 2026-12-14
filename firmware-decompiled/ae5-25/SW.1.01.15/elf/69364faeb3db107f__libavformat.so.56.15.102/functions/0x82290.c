// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00080608、strlen、FUN_000805c8、av_log、FUN_000800ec，使用字符串 "UnPublishing stream... "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00082290
// 地址：0x82290
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00082290(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  undefined8 uVar8;
  undefined4 local_48;
  undefined1 auStack_44 [20];
  undefined4 local_30;

  iVar5 = *(int *)(param_1 + 8);
  if (*(int *)(iVar5 + 0x20) == 0) {
    *(undefined4 *)(iVar5 + 0x3c) = 0;
    if (*(int *)(iVar5 + 100) == 0) {
      uVar4 = *(uint *)(iVar5 + 0x34);
    }
    else {
      FUN_00080608(iVar5 + 0x4c);
      uVar4 = *(uint *)(iVar5 + 0x34);
    }
    if (2 < uVar4) {
      sVar2 = strlen(*(char **)(iVar5 + 0x24));
      iVar3 = FUN_000805c8(auStack_44,3,0x14,0,sVar2 + 0x1b);
      if (-1 < iVar3) {
        av_log(param_1,0x30,"UnPublishing stream...\n");
        local_48 = local_30;
        FUN_000800ec(&local_48,"FCUnpublish");
        iVar3 = *(int *)(iVar5 + 0xa0) + 1;
        *(int *)(iVar5 + 0xa0) = iVar3;
        uVar8 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
        FUN_000800bc((int)uVar8,&local_48);
        FUN_000801a0(&local_48);
        FUN_000800ec(&local_48,*(undefined4 *)(iVar5 + 0x24));
        iVar3 = FUN_000803a8(*(undefined4 *)(iVar5 + 4),auStack_44,*(undefined4 *)(iVar5 + 0x1c),
                             iVar5 + 0xc,iVar5 + 0x14);
        FUN_00080608(auStack_44);
      }
      uVar4 = *(uint *)(iVar5 + 0x34);
      goto joined_r0x000823e2;
    }
  }
  else {
    uVar4 = *(uint *)(iVar5 + 0x34);
  }
  iVar3 = 0;
joined_r0x000823e2:
  if (1 < uVar4) {
    av_log(param_1,0x30,"Deleting stream...\n");
    iVar3 = FUN_000805c8(auStack_44,3,0x14,0,0x22);
    if (-1 < iVar3) {
      local_48 = local_30;
      FUN_000800ec(&local_48,"deleteStream");
      iVar3 = *(int *)(iVar5 + 0xa0) + 1;
      *(int *)(iVar5 + 0xa0) = iVar3;
      uVar8 = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      FUN_000800bc((int)uVar8,&local_48);
      FUN_000801a0(&local_48);
      uVar8 = VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
      FUN_000800bc((int)uVar8,&local_48);
      iVar3 = FUN_000803a8(*(undefined4 *)(iVar5 + 4),auStack_44,*(undefined4 *)(iVar5 + 0x1c),
                           iVar5 + 0xc,iVar5 + 0x14);
      FUN_00080608(auStack_44);
    }
  }
  if (0 < *(int *)(iVar5 + 0x10)) {
    iVar6 = 0;
    iVar7 = iVar6;
    do {
      iVar7 = iVar7 + 1;
      iVar1 = *(int *)(iVar5 + 8) + iVar6;
      iVar6 = iVar6 + 0x24;
      FUN_00080608(iVar1);
    } while (iVar7 < *(int *)(iVar5 + 0x10));
  }
  av_freep(iVar5 + 8);
  if (0 < *(int *)(iVar5 + 0x14)) {
    iVar6 = 0;
    iVar7 = iVar6;
    do {
      iVar7 = iVar7 + 1;
      iVar1 = *(int *)(iVar5 + 0xc) + iVar6;
      iVar6 = iVar6 + 0x24;
      FUN_00080608(iVar1);
    } while (iVar7 < *(int *)(iVar5 + 0x14));
  }
  av_freep(iVar5 + 0xc);
  if (0 < *(int *)(iVar5 + 0x108)) {
    iVar7 = 0;
    do {
      iVar6 = iVar7 * 8;
      iVar7 = iVar7 + 1;
      av_free(*(undefined4 *)(*(int *)(iVar5 + 0x104) + iVar6));
    } while (iVar7 < *(int *)(iVar5 + 0x108));
  }
  av_free(*(undefined4 *)(iVar5 + 0x104));
  *(undefined4 *)(iVar5 + 0x104) = 0;
  *(undefined4 *)(iVar5 + 0x108) = 0;
  *(undefined4 *)(iVar5 + 0x10c) = 0;
  av_freep(iVar5 + 0x3c);
  ffurl_close(*(undefined4 *)(iVar5 + 4));
  return iVar3;
}
