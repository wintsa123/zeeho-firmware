// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d4e55e、FUN_ram_02db3870、FUN_ram_02db399c、FUN_ram_02db3744，使用字符串 "[PGC] Start Playback. PG[%d] Cell[%d]. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4e76a
// 地址：0x2d4e76a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4e76a(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02e6869e("[PGC] Start Playback. PG[%d] Cell[%d].\n",
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                   *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
  FUN_ram_02d4e55e();
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  iVar1 = *(int *)(iVar2 + 0xd4);
  if (iVar1 == 0x10) {
    FUN_ram_02db3870(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0xd8));
  }
  else if (iVar1 == 0x20) {
    FUN_ram_02db399c(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0xd8));
  }
  else if (iVar1 == 8) {
    FUN_ram_02db3744(*(undefined4 *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0xd8));
  }
  iVar1 = *(int *)(unaff_gp + -0x25c4);
  *(undefined4 *)(iVar1 + 0xd4) = 0;
  *(undefined4 *)(iVar1 + 0xd8) = 0;
  return;
}
