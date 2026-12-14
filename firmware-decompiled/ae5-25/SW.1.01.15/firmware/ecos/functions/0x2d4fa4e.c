// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db3ac6、FUN_ram_02e6869e、FUN_ram_02d4f778、FUN_ram_02d60c64、FUN_ram_02d4d526，使用字符串 " Angle Adjust After Playback Cell B4: %d"，并访问全局量 LAB_ram_02d4fbd4，根据条件分支处理。
// 名称：FUN_ram_02d4fa4e
// 地址：0x2d4fa4e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4fa4e(void)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;
  char local_29;
  int local_28;
  uint local_24;

  local_28 = 1;
  iVar5 = **(int **)(unaff_gp + -0x25c8);
  uVar1 = *(uint *)(iVar5 + (*(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5) - 1) * 0x18 + 0x55c)
          >> 0x1c & 3;
  if (uVar1 == 1) {
    local_24 = uVar1;
    FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_24);
    if ((local_24 == 0x10) || (local_24 == 0x40)) {
      uVar1 = (uint)*(byte *)(*(int *)(unaff_gp + -0x25c8) + 5);
      while ((uVar1 != 0 && (*(uint *)(iVar5 + (uVar1 - 1) * 0x18 + 0x55c) >> 0x1e != 1))) {
        uVar1 = uVar1 - 1;
      }
      FUN_ram_02e6869e("\nAngle Adjust After Playback Cell B4: %d");
      *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) = (char)uVar1;
    }
    else {
      uVar4 = (uint)*(byte *)(*(int *)(unaff_gp + -0x25c8) + 5);
      while (((int)uVar4 <= (int)(uint)*(byte *)(iVar5 + 1) &&
             (*(uint *)(iVar5 + uVar4 * 0x18 + 0x544) >> 0x1e != 3))) {
        uVar4 = uVar4 + 1;
      }
      FUN_ram_02e6869e("\nAngle Adjust After Playback Cell B4: %d");
      uVar1 = uVar4 & 0xff;
      *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) = (char)uVar4;
    }
    FUN_ram_02e6869e("After: %d\n",uVar1);
  }
  FUN_ram_02d4f778(&local_29);
  FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_28);
  if ((local_28 == 0x10) || (local_28 == 0x40)) {
    FUN_ram_02e6869e("[PGC] TrickMode < 0.\n");
    *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xd0) = 0;
    iVar5 = FUN_ram_02d60c64();
    if (iVar5 == 0) {
      iVar5 = FUN_ram_02d4d526();
      if (iVar5 == 0) {
        FUN_ram_02e6869e("[PGC] Play Prev Cell.\n");
        *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) =
             *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) + -1;
        return;
      }
      FUN_ram_02e6869e("[PGC] First Cell.\n");
      if (local_29 == '\x01') {
        FUN_ram_02d4ef14();
        piVar2 = *(int **)(unaff_gp + -0x25c8);
        *(undefined1 *)((int)piVar2 + 5) =
             *(undefined1 *)((uint)*(byte *)(piVar2 + 1) + *piVar2 + 0x4f5);
        return;
      }
      FUN_ram_02d4f7b4();
      if ((local_28 == 8) || (local_28 == 0x10)) {
        FUN_ram_02d4d680();
        return;
      }
      return;
    }
    if (local_29 == '\x01') {
      FUN_ram_02d4ef14();
      FUN_ram_02d6149e();
      return;
    }
    iVar5 = FUN_ram_02d6144e();
    if (iVar5 == 4) {
      iVar5 = *(int *)(unaff_gp + -0x25c8);
      *(undefined1 *)(iVar5 + 4) = 0;
      *(undefined1 *)(iVar5 + 5) = 0;
      return;
    }
    return;
  }
  FUN_ram_02e6869e("[PGC] TrickMode >= 0.\n");
  iVar5 = FUN_ram_02d60c64();
  if (iVar5 == 0) {
    iVar5 = FUN_ram_02d4d4bc();
    if (iVar5 == 0) {
      FUN_ram_02e6869e("[PGC] Play Next Cell.\n");
      *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) =
           *(char *)(*(int *)(unaff_gp + -0x25c8) + 5) + '\x01';
      goto LAB_ram_02d4fbd4;
    }
    FUN_ram_02e6869e("[PGC] Last Cell.\n");
    if (local_29 != '\x01') {
      FUN_ram_02d4f7b4();
      if ((local_28 == 8) || (local_28 == 0x10)) {
        FUN_ram_02d4d680();
      }
      goto LAB_ram_02d4fbd4;
    }
    FUN_ram_02d4ef14();
    piVar2 = *(int **)(unaff_gp + -0x25c8);
    uVar3 = *(undefined1 *)((uint)*(byte *)(piVar2 + 1) + *piVar2 + 0x4f5);
  }
  else {
    if (local_29 == '\x01') {
      FUN_ram_02d4ef14();
      FUN_ram_02d6149e();
      goto LAB_ram_02d4fbd4;
    }
    iVar5 = FUN_ram_02d6142a();
    if (iVar5 != 3) goto LAB_ram_02d4fbd4;
    uVar3 = 0;
    piVar2 = *(int **)(unaff_gp + -0x25c8);
    *(undefined1 *)(piVar2 + 1) = 0;
  }
  *(undefined1 *)((int)piVar2 + 5) = uVar3;
LAB_ram_02d4fbd4:
  local_24 = 0;
  FUN_ram_02db3afc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),&local_24);
  if (4 < local_24) {
    *(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0xd0) = 0;
    return;
  }
  uVar1 = (uint)*(byte *)((int)*(int **)(unaff_gp + -0x25c8) + 5);
  if (uVar1 == 0) {
    return;
  }
  *(uint *)(*(int *)(unaff_gp + -0x25c4) + 0xd0) =
       *(uint *)(**(int **)(unaff_gp + -0x25c8) + (uVar1 - 1) * 0x18 + 0x55c) >> 0x1b & 1;
  return;
}
