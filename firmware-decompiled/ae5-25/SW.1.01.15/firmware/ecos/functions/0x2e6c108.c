// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e6c108
// 地址：0x2e6c108
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6c108(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return (int)pcVar2 - (int)param_1;
}
