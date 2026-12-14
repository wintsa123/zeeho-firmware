// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41878336、FUN_4186e0b6、QListData::dispose、FUN_418782a4，操作全局量 PTR_FUN_41877188_1_41a27158，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41877188
// 地址：0x41877188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41877188(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41877188_1_41a27158;
  FUN_41878336(param_1 + 0x1d);
  iVar1 = FUN_4186e0b6(param_1[0x1c]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x1c]);
  }
  FUN_418782a4(param_1);
  return param_1;
}
