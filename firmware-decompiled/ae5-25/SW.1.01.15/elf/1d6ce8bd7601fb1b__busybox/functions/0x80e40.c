// 功能：功能未能确认；函数体调用了 FUN_0009ede0、FUN_00097726。
// 名称：FUN_00080e40
// 地址：0x80e40
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080e40(void)

{
  int iVar1;

  iVar1 = FUN_0009ede0();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t create pipe");
  }
  return;
}
