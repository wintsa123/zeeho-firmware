// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_delete__、FUN_4186e0ca、operator_delete、FUN_4186e0b6、QListData::dispose，操作全局量 PTR_FUN_419807fc_1_41a2f9c4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419807fc
// 地址：0x419807fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419807fc(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_419807fc_1_41a2f9c4;
  if ((void *)param_1[0x2e] != (void *)0x0) {
    operator_delete__((void *)param_1[0x2e]);
  }
  if ((void *)param_1[0x3d] != (void *)0x0) {
    operator_delete__((void *)param_1[0x3d]);
  }
  pvVar2 = (void *)param_1[0x3b];
  if (pvVar2 != (void *)0x0) {
    FUN_4186e0ca(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_4186e0b6(param_1[0x3e]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x3e]);
  }
  QFont::~QFont((QFont *)(param_1 + 0x33));
  QPalette::~QPalette((QPalette *)(param_1 + 0x30));
  FUN_4196061c(param_1);
  return param_1;
}
