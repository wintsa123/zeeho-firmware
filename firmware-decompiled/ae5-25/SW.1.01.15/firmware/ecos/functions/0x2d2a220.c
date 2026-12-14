// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddbd6c、FUN_ram_02e6ac52、FUN_ram_02e6a5da，使用字符串 "[%s:%d] VI header is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2a220
// 地址：0x2d2a220
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a220(void)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  int unaff_gp;

  piVar1 = (int *)FUN_ram_02ddbd6c(7);
  *(int **)(unaff_gp + -0x29a8) = piVar1;
  if (piVar1 == (int *)0x0) {
    pcVar2 = "[%s:%d] VI header is NULL\n";
    uVar3 = 0xcc;
  }
  else {
    if (*piVar1 == 0x445654fa) {
      *(int *)(unaff_gp + -0x29ac) = piVar1[2] + (int)piVar1;
      *(int *)(unaff_gp + -0x29b0) = piVar1[3];
      return;
    }
    pcVar2 = "[%s:%d] VI header not match\n";
    uVar3 = 0xd2;
  }
  FUN_ram_02e6ac52(pcVar2,"VI_check_header_cfg",uVar3);
  FUN_ram_02e6a5da("[TVD] check TVD header error.");
  return;
}
