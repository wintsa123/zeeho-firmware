// 功能：功能未能确认；函数体调用了 FUN_00097188、FUN_000974c8。
// 名称：FUN_0001c630
// 地址：0x1c630
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c630(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if ((param_3 != 0) && (iVar1 = FUN_00097188(), param_3 != iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("short read");
  }
  return;
}
