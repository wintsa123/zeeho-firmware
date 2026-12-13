// 功能：功能未能确认；可见调用方 QtMetaTypePrivate::QMetaTypeFunctionHelper::Construct。
// 名称：FUN_00082028
// 地址：0x82028
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00082028(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
