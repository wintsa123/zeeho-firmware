// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a51b8，根据条件分支处理，使用常量 0x15180，返回处理结果。
// 名称：FUN_0008ee78
// 地址：0x8ee78
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ee78(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_000a51b8 + param_1 * 4);
  if ((param_2 != 0) && (1 < param_1)) {
    iVar1 = iVar1 + 0x15180;
  }
  return iVar1;
}
