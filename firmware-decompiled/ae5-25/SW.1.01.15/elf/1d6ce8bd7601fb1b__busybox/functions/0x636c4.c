// 功能：功能未能确认；可见返回表达式 param_1 + 4。
// 名称：FUN_000636c4
// 地址：0x636c4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000636c4(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("command line is not complete, try \"help\"");
  }
  return param_1 + 4;
}
