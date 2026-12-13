// 功能：功能未能确认；可见对 QString::clear 的调用。
// 名称：FUN_0001e6ec
// 地址：0x1e6ec
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001e6ec(int param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  *(undefined2 *)(puVar1 + 3) = 0;
  puVar1[1] = &QHashData::shared_null;
  puVar1[2] = param_1;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = &QHashData::shared_null;
  puVar1[2] = param_1;
  *(undefined2 *)(puVar1 + 3) = 0;
  *(undefined4 **)(param_1 + 0x3c) = puVar1;
  QString::clear();
  QString::clear();
  QString::clear();
  *(undefined1 *)(*(int *)(param_1 + 0x38) + 0xd) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x3c) + 0xd) = 1;
  return;
}
