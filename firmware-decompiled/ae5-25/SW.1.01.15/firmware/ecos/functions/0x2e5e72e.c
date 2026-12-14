// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c0e8、FUN_ram_02e6c108、FUN_ram_02e5f818，使用字符串 " Subband Params "，读写参数对象字段。
// 名称：FUN_ram_02e5e72e
// 地址：0x2e5e72e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5e72e(int param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02e6c0e8(param_1,"\nSubband Params\n");
  iVar1 = FUN_ram_02e6c108(param_1);
  FUN_ram_02e5f818(*(undefined4 *)(unaff_gp + 0x1264),0x80,param_1 + iVar1);
  return;
}
