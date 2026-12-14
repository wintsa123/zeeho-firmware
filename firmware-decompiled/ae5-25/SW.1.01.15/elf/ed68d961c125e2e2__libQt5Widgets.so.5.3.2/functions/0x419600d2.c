// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_419600d2
// 地址：0x419600d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419600d2(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
  do {
    if ((int *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4) == piVar2) {
      return 0;
    }
    piVar2 = piVar2 + -1;
  } while (*piVar2 != *param_2);
  return 1;
}
