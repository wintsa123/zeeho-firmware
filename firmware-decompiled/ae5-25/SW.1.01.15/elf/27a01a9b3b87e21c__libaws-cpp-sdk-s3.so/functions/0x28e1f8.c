// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00296ea4、FUN_00296eba、FUN_00296ed0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028e1f8
// 地址：0x28e1f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0028e1f8(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar2 = FUN_00296ea4(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00296eba(&local_1c);
    FUN_00296ed0(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x296ef5;
    *(undefined4 *)(local_14 + 8) = 0x296f19;
  }
  return local_14;
}
