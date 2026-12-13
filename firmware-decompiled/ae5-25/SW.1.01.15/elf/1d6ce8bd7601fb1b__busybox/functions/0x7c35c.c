// 功能：功能未能确认；函数体调用了 FUN_00097328、FUN_00097726。
// 名称：FUN_0007c35c
// 地址：0x7c35c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c35c(void)

{
  int iVar1;

  iVar1 = FUN_00097328(DAT_000d9a80 + 0x48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("tcsetattr");
  }
  return;
}
