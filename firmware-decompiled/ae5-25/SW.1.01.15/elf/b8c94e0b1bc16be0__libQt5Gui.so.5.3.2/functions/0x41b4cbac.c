// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41b4cbac
// 地址：0x41b4cbac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4cbac(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x28);
  *puVar1 = 0;
  puVar1[4] = 0;
  *(undefined1 *)(puVar1 + 8) = 0;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = 0;
  puVar1[3] = &QArrayData::shared_null;
  *param_1 = puVar1;
  puVar1[6] = 0x80000000;
  FUN_41ade9bc();
  return param_1;
}
