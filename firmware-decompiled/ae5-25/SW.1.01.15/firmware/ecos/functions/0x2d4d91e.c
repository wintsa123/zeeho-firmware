// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db530e、FUN_ram_02d559b8、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4d9c0，根据条件分支处理。
// 名称：FUN_ram_02d4d91e
// 地址：0x2d4d91e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d91e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  ushort local_26;
  int local_24;

  local_26 = 0;
  iVar3 = **(int **)(unaff_gp + -0x25c8);
  if ((*(uint *)(iVar3 + (*(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5) - 1) * 0x18 + 0x55c) >>
       0x1c & 3) != 1) {
    return 0;
  }
  iVar1 = FUN_ram_02db530e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_24);
  if (iVar1 != 0) {
    local_24 = 0;
  }
  if (local_24 == 0) {
    iVar1 = FUN_ram_02d559b8(&local_26);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x4dc,
                       "_DVD_PGC_AdjustCellNumberForAngleBlockBeforePlayback");
    }
  }
  else {
    local_26 = (ushort)local_24;
  }
  iVar2 = *(byte *)(*(int *)(unaff_gp + -0x25c8) + 5) - 1;
  for (iVar1 = iVar2; iVar1 != -1; iVar1 = iVar1 + -1) {
    if (*(uint *)(iVar3 + iVar1 * 0x18 + 0x55c) >> 0x1e == 1) goto LAB_ram_02d4d9c0;
  }
  iVar1 = 0;
LAB_ram_02d4d9c0:
  for (; iVar2 < (int)(uint)*(byte *)(iVar3 + 1); iVar2 = iVar2 + 1) {
    if (*(uint *)(iVar3 + iVar2 * 0x18 + 0x55c) >> 0x1e == 3) goto LAB_ram_02d4d9de;
  }
  iVar2 = 0;
LAB_ram_02d4d9de:
  FUN_ram_02e6869e("***Cell Block:\t\tFirstCell:%d, LastCell:%d\n",iVar1 + 1,iVar2 + 1);
  FUN_ram_02e6869e("Angle Adjust Before Playback Cell B4: %d\n",
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
  iVar3 = *(int *)(unaff_gp + -0x25c8);
  if (iVar2 + 1 < (int)(iVar1 + (uint)local_26)) {
    *(char *)(iVar3 + 5) = (char)(iVar1 + 1);
  }
  else {
    *(char *)(iVar3 + 5) = (char)(iVar1 + (uint)local_26);
  }
  FUN_ram_02e6869e("After: %d\n",*(undefined1 *)(iVar3 + 5));
  return 1;
}
