// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3a306
// 地址：0x2e3a306
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a306(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e389f0();
  iVar1 = param_1 * 0x80 + *(int *)(unaff_gp + 0x858);
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0x2f4) = 0;
    *(undefined4 *)(iVar1 + 0x2f8) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x2f4) = 0;
    *(undefined4 *)(iVar1 + 0x2f8) = 0x60;
  }
  FUN_ram_02e38a4a(param_1);
  return;
}
