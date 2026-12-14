// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::detach_helper、FUN_0001f492、QHashData::free_helper，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020ba4
// 地址：0x20ba4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00020ba4(int *param_1)

{
  int iVar1;
  int iVar2;

  if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 8)) {
    iVar1 = QHashData::detach_helper
                      ((_func_void_Node_ptr_void_ptr *)*param_1,FUN_000209a6 + 1,
                       (int)(FUN_00020de0 + 1),0x10);
    iVar2 = FUN_0001f492(*param_1 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper((_func_void_Node_ptr *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
