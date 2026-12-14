// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QListData::dispose、FUN_414d541c，操作全局量 PTR_FUN_414d8e00_1_41782b58、PTR_FUN_414d8370_1_41782b40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414d8e00
// 地址：0x414d8e00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d8e00(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_414d8e00_1_41782b58;
  iVar1 = FUN_414d5546(param_1[0x1b]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x1b]);
  }
  *param_1 = &PTR_FUN_414d8370_1_41782b40;
  iVar1 = FUN_414d5546(param_1[0x18]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x18]);
  }
  FUN_414d541c(param_1);
  return param_1;
}
