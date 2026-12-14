// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QListData::dispose、FUN_4186e0e4、FUN_418ddac8，操作全局量 PTR_FUN_418f60dc_1_41a2b1e8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f60dc
// 地址：0x418f60dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418f60dc(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_418f60dc_1_41a2b1e8;
  iVar1 = FUN_4186e0b6(param_1[0x4b]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x4b]);
  }
  FUN_4186e0e4(param_1 + 0x49);
  FUN_418ddac8(param_1);
  return param_1;
}
