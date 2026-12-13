// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_00076b08
// 地址：0x76b08
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00076b08(uint param_1,int param_2,int param_3)

{
  if ((param_2 != 0) && ((param_1 & 9) == 0)) {
    FUN_000974ac("warning: adapter does not support PEC");
  }
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("adapter has no %s capability",param_3);
  }
  return;
}
