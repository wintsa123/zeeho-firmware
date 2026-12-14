// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7fe98、operator_delete，根据条件分支处理，读写参数对象字段。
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
