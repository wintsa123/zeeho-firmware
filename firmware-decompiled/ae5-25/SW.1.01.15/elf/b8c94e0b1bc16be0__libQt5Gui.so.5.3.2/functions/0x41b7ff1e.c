// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x224 处的操作。
// 名称：FUN_41b7ff1e
// 地址：0x41b7ff1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7ff1e(int param_1)

{
  void *pvVar1;

  if (((int)((uint)*(byte *)(param_1 + 0x22c) << 0x1f) < 0) &&
     (pvVar1 = *(void **)(param_1 + 0x224), pvVar1 != (void *)0x0)) {
    FUN_41b7fe98(pvVar1);
    operator_delete(pvVar1);
  }
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(byte *)(param_1 + 0x22c) = *(byte *)(param_1 + 0x22c) & 0xfe;
  return;
}
