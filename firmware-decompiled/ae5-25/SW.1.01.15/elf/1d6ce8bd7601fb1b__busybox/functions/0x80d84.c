// 功能：功能未能确认；函数体调用了 FUN_0009eee8、FUN_00097726。
// 名称：FUN_00080d84
// 地址：0x80d84
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080d84(void)

{
  int iVar1;

  iVar1 = FUN_0009eee8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("setgid");
  }
  return;
}
