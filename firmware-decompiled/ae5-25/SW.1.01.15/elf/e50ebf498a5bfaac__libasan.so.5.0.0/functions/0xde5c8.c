// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00187948，根据条件分支处理，包含循环遍历。
// 名称：FUN_000de5c8
// 地址：0xde5c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de5c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;

  iVar2 = 0;
  do {
    pcVar1 = (code *)(&DAT_00187948)[iVar2 * 2];
    iVar2 = iVar2 + 1;
    if (pcVar1 == (code *)0x0) {
      return;
    }
    (*pcVar1)(param_1,param_2,param_3,pcVar1,param_4);
    param_3 = extraout_r2;
  } while (iVar2 != 5);
  return;
}
