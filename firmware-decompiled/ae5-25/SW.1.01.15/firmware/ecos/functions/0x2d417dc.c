// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x100，返回处理结果。
// 名称：FUN_ram_02d417dc
// 地址：0x2d417dc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d417dc(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = 0;
  for (pcVar2 = param_1; (int)pcVar2 - (int)param_1 < param_2; pcVar2 = pcVar2 + 1) {
    iVar1 = (int)*pcVar2 + iVar1 * 0x100;
  }
  return iVar1;
}
