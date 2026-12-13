// 功能：功能未能确认；函数体调用了 FUN_0009efc6、FUN_00055e24。
// 名称：FUN_00055f6c
// 地址：0x55f6c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055f6c(void)

{
  int iVar1;

  iVar1 = FUN_0009efc6();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("can\'t set tty process group: %m");
  }
  return;
}
