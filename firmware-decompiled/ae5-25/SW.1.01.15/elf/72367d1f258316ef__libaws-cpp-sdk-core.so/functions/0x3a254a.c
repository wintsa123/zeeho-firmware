// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_003a254a
// 地址：0x3a254a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a254a(_Any_data *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_003a2e20(param_2);
  pvVar2 = (void *)std::_Any_data::_M_access(param_1);
  puVar3 = operator_new(8,pvVar2);
  uVar4 = puVar1[1];
  *puVar3 = *puVar1;
  puVar3[1] = uVar4;
  return;
}
