// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2cd2a、FUN_ram_02e2ce82、FUN_ram_02e2ce40、FUN_ram_02e2cee4、FUN_ram_02e2d600，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e32e28
// 地址：0x2e32e28
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e32e28(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  FUN_ram_02e2cd2a(0);
  FUN_ram_02e2ce82(param_2);
  FUN_ram_02e2ce40(1);
  FUN_ram_02e2cee4(1);
  param_4 = param_4 + param_3;
  for (; (int)param_3 < param_4; param_3 = param_3 + 1 & 0xffff) {
    FUN_ram_02e2d600(param_3);
    FUN_ram_02e2d638(*(undefined2 *)(param_1 + param_3 * 2));
    FUN_ram_02e2cebc(1);
  }
  FUN_ram_02e2ce40(0);
  FUN_ram_02e2cebc(0);
  return;
}
