// 功能：功能未能确认；函数体调用了 FUN_00046d74。
// 名称：FUN_0004735c
// 地址：0x4735c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_0004735c(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_00046d74(param_1);
  } while (iVar1 == 0);
  return *(undefined1 *)*DAT_000d9a80;
}
