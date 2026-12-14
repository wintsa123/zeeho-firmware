// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QListData::dispose、FUN_4187c7ce、FUN_41878336、FUN_418782a4，操作全局量 PTR_FUN_4187c7f8_1_41a27180，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4187c7f8
// 地址：0x4187c7f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4187c7f8(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_4187c7f8_1_41a27180;
  iVar1 = FUN_4186e0b6(param_1[0x25]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x25]);
  }
  FUN_4187c7ce(param_1 + 0x24);
  FUN_4187c7ce(param_1 + 0x23);
  FUN_4187c7ce(param_1 + 0x22);
  FUN_4187c7ce(param_1 + 0x21);
  FUN_41878336(param_1 + 0x1f);
  FUN_41878336(param_1 + 0x1e);
  FUN_418782a4(param_1);
  return param_1;
}
