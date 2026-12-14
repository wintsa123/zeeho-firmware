// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_4186e0b6、QHashData::free_helper，操作全局量 LAB_418b747e_1、LAB_418b6874_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418b67b0
// 地址：0x418b67b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b67b0(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_418b747e_1,(int)&LAB_418b6874_1,0x10);
    iVar2 = FUN_4186e0b6(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
