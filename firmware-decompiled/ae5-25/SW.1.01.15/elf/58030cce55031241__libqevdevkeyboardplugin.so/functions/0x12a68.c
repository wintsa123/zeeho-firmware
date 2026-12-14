// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00012976、QHashData::free_helper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012a68
// 地址：0x12a68
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

int * FUN_00012a68(int *param_1)

{
  int iVar1;

  iVar1 = FUN_00012976(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  return param_1;
}
