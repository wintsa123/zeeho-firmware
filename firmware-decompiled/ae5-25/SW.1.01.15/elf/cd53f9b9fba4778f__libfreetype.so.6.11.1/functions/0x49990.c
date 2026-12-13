// 功能：功能未能确认；可见将 5 写入 param_2 偏移 0x5e 处的操作。
// 名称：FUN_00049990
// 地址：0x49990
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00049990(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000496a8();
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0x5e) = 5;
  }
  return;
}
