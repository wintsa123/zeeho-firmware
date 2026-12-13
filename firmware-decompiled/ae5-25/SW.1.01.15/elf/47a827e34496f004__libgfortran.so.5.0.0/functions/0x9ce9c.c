// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x15c 处的操作。
// 名称：FUN_0009ce9c
// 地址：0x9ce9c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009ce9c(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00023dd8(param_1,*(undefined4 *)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x148));
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0x15c) = 1;
    return;
  }
  *(undefined1 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(param_2 + 0x14c) = 0;
  return;
}
