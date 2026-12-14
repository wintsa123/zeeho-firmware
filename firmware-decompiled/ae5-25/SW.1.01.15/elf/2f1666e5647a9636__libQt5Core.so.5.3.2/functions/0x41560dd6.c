// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41560dd6
// 地址：0x41560dd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41560dd6(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == -1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0xe + *(int *)(param_1 + 4);
    iVar1 = (int)CONCAT11(*(undefined1 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 5));
  }
  return iVar1;
}
