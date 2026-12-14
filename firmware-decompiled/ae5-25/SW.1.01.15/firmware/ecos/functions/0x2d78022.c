// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d75404、FUN_ram_02d77d8e、FUN_ram_02e6869e、s、FUN_ram_02d751ba，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理。
// 名称：FUN_ram_02d78022
// 地址：0x2d78022
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d78022(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_gp;

  FUN_ram_02d75404();
  iVar1 = FUN_ram_02d77d8e();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc67,"_CDDA_NAV_TRKSearchProcess_Rip");
  }
  if (*(char *)(*(int *)(unaff_gp + -0x1cd4) + 5) != '\0') {
    FUN_ram_02d751ba(param_1);
  }
  uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + param_1 * 10 + 0x12));
  iVar1 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (param_1 * 10 + *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0x16));
  FUN_ram_02d751de(uVar2,iVar1 + 1);
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
  (*pcVar3)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar3);
  return;
}
