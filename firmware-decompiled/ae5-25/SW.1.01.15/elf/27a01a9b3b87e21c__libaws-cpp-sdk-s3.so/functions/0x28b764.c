// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_002905ec、FUN_00290602、FUN_00290618，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0028b764
// 地址：0x28b764
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0028b764(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_002905ec(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00290602(&local_20);
    FUN_00290618(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x29063d;
    *(undefined4 *)(local_14 + 8) = 0x290661;
  }
  return local_14;
}
