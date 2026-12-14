// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75466、FUN_ram_02d1adfc、FUN_ram_02db4064，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d77c34
// 地址：0x2d77c34
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d77c34(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  ushort local_26;
  int local_24;

  local_26 = 0;
  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x12ce,"CDDA_NAV_Get_DiscElapsedTime");
    return 0xfffffffd;
  }
  FUN_ram_02d75466(&local_26);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x1c),0xffffffff);
  FUN_ram_02db4064(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x44),&local_24);
  iVar1 = FUN_ram_02d7ab78(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + (uint)local_26 * 10 +
                            0x12));
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  iVar2 = FUN_ram_02d7ab78(*(undefined4 *)(iVar2 + (uint)*(ushort *)(iVar2 + 10) * 10 + 0x12));
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  local_24 = (iVar1 - iVar2) * (uint)(-1 < iVar1 - iVar2) + local_24;
  *(int *)(iVar3 + 100) = local_24;
  *param_1 = local_24;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar3 + 0x1c));
  return 0;
}
