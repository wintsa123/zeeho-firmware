// 功能：功能未能确认；函数体调用了 FUN_000992c2、FUN_00097726。
// 名称：FUN_00080cdc
// 地址：0x80cdc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080cdc(void)

{
  int iVar1;

  iVar1 = FUN_000992c2();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("listen");
  }
  return;
}
