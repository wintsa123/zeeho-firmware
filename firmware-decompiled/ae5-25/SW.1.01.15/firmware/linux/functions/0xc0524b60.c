// 功能：显示 partition。
// 名称：show_partition
// 地址：0xc0524b60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_partition(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];

  if (*(int *)(param_2 + 0x4c) == 0 && *(int *)(param_2 + 0x48) == 0) {
    return 0;
  }
  uVar3 = *(uint *)(param_2 + 0x214);
  if (((((int)(uVar3 << 0x19) < 0) || (*(int *)(param_2 + 8) != 0)) || (-1 < (int)(uVar3 << 0x1f)))
     && ((uVar3 & 0x20) == 0)) {
    uVar2 = *(undefined4 *)(param_2 + 0x38);
    uStack_44 = 4;
    iStack_4c = 0;
    uStack_48 = 0;
    iStack_50 = param_2;
    while( true ) {
      iVar1 = disk_part_iter_next(&iStack_50,uVar2);
      if (iVar1 == 0) break;
      uVar3 = *(uint *)(iVar1 + 8);
      uVar4 = *(uint *)(iVar1 + 0xc);
      uVar5 = *(uint *)(iVar1 + 0x128);
      uVar2 = disk_name(param_2,*(undefined4 *)(iVar1 + 0x168),auStack_40);
      seq_printf(param_1,"%4d  %7d %10llu %s\n",uVar5 >> 0x14,uVar5 & 0xfffff,
                 uVar3 >> 1 | uVar4 << 0x1f,uVar4 >> 1,uVar2);
      uVar2 = extraout_r1;
    }
    if (iStack_4c != 0) {
      put_device(iStack_4c + 0x28);
    }
  }
  return 0;
}
