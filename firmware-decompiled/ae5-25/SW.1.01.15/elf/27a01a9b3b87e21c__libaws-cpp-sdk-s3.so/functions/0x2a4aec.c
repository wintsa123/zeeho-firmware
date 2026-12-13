// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_002a4aec
// 地址：0x2a4aec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a4aec(_Any_data *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_0029a38a(param_2);
  pvVar2 = (void *)std::_Any_data::_M_access(param_1);
  puVar3 = operator_new(8,pvVar2);
  uVar4 = puVar1[1];
  *puVar3 = *puVar1;
  puVar3[1] = uVar4;
  return;
}
