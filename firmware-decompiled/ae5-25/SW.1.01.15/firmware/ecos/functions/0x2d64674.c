// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d640d2、FUN_ram_02d64126、FUN_ram_02e6869e、FUN_ram_02d6417e、FUN_ram_02db2b40，使用字符串 "[VCD] Unset StillTime "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d64674
// 地址：0x2d64674
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d64674(void)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;
  char local_15;
  int local_14;

  FUN_ram_02d640d2(&local_15);
  if (local_15 != '\0') {
    FUN_ram_02d64126(&local_14);
    FUN_ram_02e6869e("[VCD] Unset StillTime\n");
    if (local_14 != 0) {
      FUN_ram_02d6417e(0);
    }
    FUN_ram_02e6869e("[VCD] Msg Stop PE\n");
    iVar1 = FUN_ram_02db2b40(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
    if (iVar1 == 0) {
      iVar1 = *(int *)(unaff_gp + -0x2558);
      *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(iVar1 + 0x6c);
      FUN_ram_02d63e2a(iVar1,2);
      pcVar2 = "[VCD] Msg PE Stopped\n";
    }
    else {
      pcVar2 = "[VCD] Msg PE Stop Failed\n";
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return;
}
