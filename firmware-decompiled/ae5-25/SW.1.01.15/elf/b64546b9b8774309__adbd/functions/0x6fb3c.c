// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_0006fb3c
// 地址：0x6fb3c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006fb3c(int param_1)

{
  int iVar1;

  iVar1 = FUN_0003d3a6();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return iVar1 != 0;
}
