// 功能：功能未能确认；函数体调用了 FUN_00090936、FUN_00097726。
// 名称：FUN_0001c6ec
// 地址：0x1c6ec
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c6ec(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00090936();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("can\'t read \'%s\'",param_1);
  }
  return;
}
