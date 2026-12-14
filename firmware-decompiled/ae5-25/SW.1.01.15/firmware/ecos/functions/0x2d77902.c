// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75466、FUN_ram_02d7770c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d77902
// 地址：0x2d77902
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d77902(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  ushort local_16;
  int local_14;

  local_14 = 0;
  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xe8) == 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x128,"_CDDA_get_prev_shuffle_item");
    local_16 = 0;
    FUN_ram_02d75466(&local_16);
    return (uint)local_16;
  }
  iVar1 = *(int *)(iVar2 + 0xec) + -1;
  *(int *)(iVar2 + 0xec) = iVar1;
  if (iVar1 < 0) {
    FUN_ram_02d7770c(&local_14);
    iVar1 = *(int *)(unaff_gp + -0x1cd4);
    iVar2 = local_14;
    if (local_14 == 0) {
      iVar2 = ((uint)*(ushort *)(*(int *)(iVar1 + 0x30) + 0xc) -
              (uint)*(ushort *)(*(int *)(iVar1 + 0x30) + 10)) + 1;
    }
    *(int *)(iVar1 + 0xec) = iVar2 + *(int *)(iVar1 + 0xec);
  }
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xec);
  uVar3 = *(uint *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xe8) + iVar2 * 4);
  FUN_ram_02e6869e("[CDDA] dCurShuffleIdx : %d, prevItem : %d\n",iVar2,uVar3);
  return uVar3;
}
