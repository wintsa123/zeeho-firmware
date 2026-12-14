// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e67004、FUN_ram_02e68bbe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6e694
// 地址：0x2e6e694
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6e694(uint *param_1,uint param_2)

{
  int unaff_gp;

  FUN_ram_02e67004(param_1[8],param_2 >> 4);
  if ((param_2 >> 4 & 1) != 0) {
    *param_1 = *param_1 & 0xfeffffff;
    FUN_ram_02e68bbe(unaff_gp + 0x6a90 + ((int)param_1 - (unaff_gp + 26000) >> 3) * 4);
  }
  return;
}
