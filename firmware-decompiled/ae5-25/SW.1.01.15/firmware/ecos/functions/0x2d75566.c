// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75466，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d75566
// 地址：0x2d75566
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d75566(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;
  ushort local_12;

  iVar2 = *(int *)(unaff_gp + -0x1cd4);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xe8) == 0)) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x10d,"_CDDA_get_next_shuffle_item");
    local_12 = 0;
    FUN_ram_02d75466(&local_12);
    return (uint)local_12;
  }
  iVar1 = (*(int *)(iVar2 + 0xec) + 1) % (int)(uint)*(ushort *)(*(int *)(iVar2 + 0x30) + 0xc);
  *(int *)(iVar2 + 0xec) = iVar1;
  uVar3 = *(uint *)(*(int *)(iVar2 + 0xe8) + iVar1 * 4);
  FUN_ram_02e6869e("[CDDA] dCurShuffleIdx : %d, nextItem : %d\n",iVar1,uVar3);
  return uVar3;
}
