// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_00097878
// 地址：0x97878
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097878(int *param_1,undefined4 param_2)

{
  int iVar1;

  while ((int *)*param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
  }
  iVar1 = FUN_000976be(8);
  *param_1 = iVar1;
  *(undefined4 *)(iVar1 + 4) = param_2;
  return;
}
