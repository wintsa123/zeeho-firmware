// 功能：功能未能确认；函数体调用了 FUN_000887b0、FUN_00097726。
// 名称：FUN_00080c8c
// 地址：0x80c8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080c8c(void)

{
  int iVar1;

  iVar1 = FUN_000887b0();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("fork");
  }
  return;
}
