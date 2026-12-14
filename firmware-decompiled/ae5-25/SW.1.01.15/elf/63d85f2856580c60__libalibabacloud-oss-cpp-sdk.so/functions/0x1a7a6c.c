// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_001a7ad4、FUN_001a7aea、FUN_001a7b00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a7a6c
// 地址：0x1a7a6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_001a7a6c(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_001a7ad4(&local_c);
  if (iVar1 != 0) {
    uVar2 = FUN_001a7aea(&local_c);
    FUN_001a7b00(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x1a7b25;
    *(undefined4 *)(param_1 + 8) = 0x1a7b49;
  }
  return param_1;
}
