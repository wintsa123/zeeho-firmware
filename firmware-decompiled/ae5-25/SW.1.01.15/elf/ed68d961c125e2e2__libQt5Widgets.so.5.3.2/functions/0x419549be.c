// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、QHashData::free_helper，操作全局量 DAT_41a3a6d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419549be
// 地址：0x419549be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419549be(int *param_1)

{
  int iVar1;

  iVar1 = FUN_4186e0b6(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  if (DAT_41a3a6d8 == -1) {
    DAT_41a3a6d8 = -2;
  }
  return param_1;
}
