// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00011a94
// 地址：0x11a94
// 组件：logcat
// 反编译器：Ghidra 12.2

void FUN_00011a94(int param_1)

{
  void *pvVar1;

  FUN_00011a20();
  pvVar1 = *(void **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((int)pvVar1 + 0x1408);
  operator_delete(pvVar1,0x1410);
  return;
}
