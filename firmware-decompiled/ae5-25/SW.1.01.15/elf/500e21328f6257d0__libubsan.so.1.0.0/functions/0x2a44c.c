// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_004c3110，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0002a44c
// 地址：0x2a44c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a44c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = &DAT_004c3110;
  do {
    if (*piVar1 == 0) {
      (&DAT_004c3110)[iVar2] = param_1;
      return 1;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 5);
  return 0;
}
