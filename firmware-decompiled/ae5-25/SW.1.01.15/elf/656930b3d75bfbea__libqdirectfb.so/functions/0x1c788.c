// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_0001a094、QHashData::free_helper，操作全局量 LAB_0001c776_1、DAT_0001c775，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c788
// 地址：0x1c788
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c788(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,
                       (_func_void_Node_ptr *)&LAB_0001c776_1,(int)&DAT_0001c775,0x10);
    iVar2 = FUN_0001a094(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
