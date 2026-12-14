// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e17c82
// 地址：0x2e17c82
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e17c82(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = 0;
  pcVar3 = (char *)(param_1 + 1);
  while (pcVar3 != (char *)(param_1 + param_2)) {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    if (((int)cVar1 & 0xc0U) == 0x80) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2 + 1 == param_2;
}
