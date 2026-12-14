// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00179440、FUN_00179456、FUN_0017946c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00178a40
// 地址：0x178a40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00178a40(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_00179440(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00179456(&local_1c);
    FUN_0017946c(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x179491;
    *(undefined4 *)(local_14 + 8) = 0x1794cf;
  }
  return local_14;
}
