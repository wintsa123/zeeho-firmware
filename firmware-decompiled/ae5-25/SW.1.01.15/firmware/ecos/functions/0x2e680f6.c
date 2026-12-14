// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e680d0，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e680f6
// 地址：0x2e680f6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e680f6(char *param_1)

{
  char cVar1;

  while (cVar1 = *param_1, param_1 = param_1 + 1, cVar1 != '\0') {
    FUN_ram_02e680d0();
  }
  return;
}
