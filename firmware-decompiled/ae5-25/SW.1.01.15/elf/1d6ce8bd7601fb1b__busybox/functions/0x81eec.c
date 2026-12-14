// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c5780，根据条件分支处理，返回处理结果。
// 名称：FUN_00081eec
// 地址：0x81eec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081eec(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 3) {
    iVar1 = (int)(char)(&DAT_000c5780)[param_1];
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
