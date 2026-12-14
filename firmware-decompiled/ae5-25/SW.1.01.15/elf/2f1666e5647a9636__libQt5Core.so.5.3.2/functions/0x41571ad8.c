// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QHashData::free_helper、FUN_4154ead6、FUN_4154eaa0，操作全局量 DAT_41782fe0、DAT_41571ad5，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41571ad8
// 地址：0x41571ad8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41571ad8(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &DAT_41782fe0;
  iVar1 = FUN_414d5546(param_1[0x15] + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((QHashData *)param_1[0x15],(_func_void_Node_ptr *)&DAT_41571ad5);
  }
  FUN_4154ead6(param_1 + 4);
  FUN_4154eaa0(param_1);
  return param_1;
}
