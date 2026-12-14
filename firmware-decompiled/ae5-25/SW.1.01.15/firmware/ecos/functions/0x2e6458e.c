// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6458e
// 地址：0x2e6458e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6458e(char *param_1)

{
  char cVar1;

  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    if (cVar1 == '\0') {
      return 1;
    }
  } while (-1 < cVar1);
  return 0;
}
