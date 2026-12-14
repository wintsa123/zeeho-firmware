// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16f76，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e16fec
// 地址：0x2e16fec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e16fec(undefined4 *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  *param_2 = 0;
  FUN_ram_02e16f76();
  iVar3 = 0xc;
  do {
    pcVar2 = (char *)*param_1;
    iVar1 = (int)*pcVar2;
    if (9 < (iVar1 - 0x30U & 0xff)) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    *param_2 = iVar1 + *param_2 * 10 + -0x30;
    *param_1 = pcVar2 + 1;
  } while (iVar3 != 0);
  return 0xff;
}
