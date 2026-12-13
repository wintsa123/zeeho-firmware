// 功能：功能未能确认；可见对 QHashData::free_helper 的调用。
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
