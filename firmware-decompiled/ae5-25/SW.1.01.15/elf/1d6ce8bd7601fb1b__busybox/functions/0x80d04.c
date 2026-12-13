// 功能：功能未能确认；函数体调用了 FUN_00088644、FUN_00097726。
// 名称：FUN_00080d04
// 地址：0x80d04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080d04(void)

{
  int iVar1;

  iVar1 = FUN_00088644();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("socket");
  }
  return;
}
