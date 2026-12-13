// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x14 处的操作。
// 名称：FUN_00011170
// 地址：0x11170
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00011170(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00010f70(1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  return;
}
