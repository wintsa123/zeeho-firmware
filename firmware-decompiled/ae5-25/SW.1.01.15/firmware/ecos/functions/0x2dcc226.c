// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d9de02、FUN_ram_02dcc3be、FUN_ram_02e44834、FUN_ram_02dce8bc，使用字符串 "PE_ES_Close "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc226
// 地址：0x2dcc226
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcc226(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e6869e("PE_ES_Close\n");
  *(undefined1 *)(param_1 + 0x7a8) = 1;
  FUN_ram_02d9de02(0);
  if (*(char *)(unaff_gp + -0xa50) == '\0') {
    if (*(char *)(param_1 + 0x6d5) == '\0') {
      if ((*(int *)(param_1 + 0x6cc) != 0) && (iVar1 = FUN_ram_02dcc3be(), iVar1 != 0)) {
        FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Close",0xbd7,"live sync stop fail\n");
      }
      iVar1 = FUN_ram_02e44834(*(char *)(param_1 + 0x6c8) != '\0',1);
      if (iVar1 == 1) {
        FUN_ram_02e6869e("MID_DISP_DisableVideoBySourceClose ERROR\n");
      }
      iVar1 = FUN_ram_02dce8bc(1,2);
      if (iVar1 == 0) {
        FUN_ram_02e6869e("release render source fail\n");
      }
    }
    if (*(int *)(param_1 + 0x6cc) != 0) {
      FUN_ram_02dcc3f4();
      *(undefined1 *)(unaff_gp + -0xa4f) = 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x28) + 0x464) == 2) && (*(int *)(param_1 + 0x6d0) != 0)) {
      FUN_ram_02dcd212(param_1);
    }
    FUN_ram_02dc9b0c(param_1);
  }
  *(undefined1 *)(param_1 + 0x168) = 1;
  if (*(int *)(param_1 + 0x7a4) != 0) {
    FUN_ram_02d1ad52();
    *(undefined4 *)(param_1 + 0x7a4) = 0;
  }
  FUN_ram_02d1b5be(param_1);
  *(undefined4 *)(unaff_gp + -0xa58) = 0;
  return;
}
