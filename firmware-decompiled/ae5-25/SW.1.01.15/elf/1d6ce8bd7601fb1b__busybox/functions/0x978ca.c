// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008bab0，根据条件分支处理，返回处理结果。
// 名称：FUN_000978ca
// 地址：0x978ca
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000978ca(int param_1)

{
  int iVar1;

  iVar1 = FUN_0008bab0(param_1,0x2f);
  if ((iVar1 != 0) && ((param_1 != iVar1 || (param_1 = iVar1, *(char *)(iVar1 + 1) != '\0')))) {
    param_1 = iVar1 + 1;
  }
  return param_1;
}
