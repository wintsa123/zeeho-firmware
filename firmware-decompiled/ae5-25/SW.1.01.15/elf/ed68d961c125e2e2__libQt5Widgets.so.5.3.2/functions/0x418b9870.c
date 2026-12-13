// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_418b9870
// 地址：0x418b9870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b9870(undefined4 *param_1)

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
  FUN_4186dfd8();
  return param_1;
}
