// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68ff2、FUN_ram_02e687b2、FUN_ram_02e68fbe、FUN_ram_02e70b2e、FUN_ram_02e695a6，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e6905c
// 地址：0x2e6905c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6905c(int param_1)

{
  int unaff_gp;

  if (param_1 == *(int *)(unaff_gp + 0x3880)) {
    FUN_ram_02e68ff2();
  }
  FUN_ram_02e687b2();
  FUN_ram_02e68fbe(param_1);
  FUN_ram_02e70b2e(param_1 + 0x60);
  if (*(int *)(param_1 + 0x94) != 6) {
    switch(*(undefined4 *)(param_1 + 0x90)) {
    case 0:
      if (*(int *)(param_1 + 0x4c) == 0) {
        FUN_ram_02e695a6(unaff_gp + 0x37f8,param_1);
      }
      *(undefined4 *)(param_1 + 0x4c) = 0x10;
      break;
    case 1:
    case 2:
    case 3:
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 6;
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      goto switchD_ram_02e690a2_caseD_4;
    }
  }
  FUN_ram_02e68ec4(param_1);
switchD_ram_02e690a2_caseD_4:
  FUN_ram_02e687c4();
  return;
}
