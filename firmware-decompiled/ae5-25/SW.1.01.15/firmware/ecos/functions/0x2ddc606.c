// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a5da，使用字符串 "error: empty rumtime.cfg"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddc606
// 地址：0x2ddc606
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc606(void)

{
  char *pcVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2e4) == 0) {
    pcVar1 = "error: empty rumtime.cfg";
  }
  else {
    FUN_ram_02e6a5da("dump the whole rumtime.cfg");
    FUN_ram_02e6a5da("=============================================================");
    FUN_ram_02e6a5da(*(undefined4 *)(unaff_gp + 0x2e4));
    pcVar1 = "=============================================================";
  }
  FUN_ram_02e6a5da(pcVar1);
  return;
}
