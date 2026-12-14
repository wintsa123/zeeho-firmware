// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800、0x2e8，返回处理结果。
// 名称：FUN_ram_02ddc64a
// 地址：0x2ddc64a
// 组件：eCos
// 反编译器：Ghidra 12.2

char * FUN_ram_02ddc64a(int param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int unaff_gp;

  if (0x800 < param_2 + param_1) {
    return (char *)0x0;
  }
  pcVar2 = (char *)(*(int *)(unaff_gp + 0x2e8) + param_1);
  pcVar1 = (char *)0x0;
  if (*pcVar2 != '\0') {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}
