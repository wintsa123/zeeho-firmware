// 功能：功能未能确认；函数体调用了 FUN_00098cda、FUN_00097726。
// 名称：FUN_00080cf0
// 地址：0x80cf0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080cf0(void)

{
  int iVar1;

  iVar1 = FUN_00098cda();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("bind");
  }
  return;
}
