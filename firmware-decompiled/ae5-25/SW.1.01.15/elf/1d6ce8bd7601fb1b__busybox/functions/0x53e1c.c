// 功能：功能未能确认；可见将 4 写入 iVar1 偏移 0x4c 处的操作。
// 名称：FUN_00053e1c
// 地址：0x53e1c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00053e1c(int param_1)

{
  int iVar1;

  iVar1 = DAT_000d9a5c + param_1 + -1;
  if (1 < *(byte *)(iVar1 + 0x4c) - 3) {
    FUN_0009c042(param_1,1);
  }
  *(undefined1 *)(iVar1 + 0x4c) = 4;
  return;
}
