// 功能：功能未能确认；函数体调用了 FUN_0001998c、FUN_00080764。
// 名称：FUN_0008fcc0
// 地址：0x8fcc0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fcc0(void)

{
  int iVar1;

  iVar1 = FUN_0001998c();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  return;
}
