// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_0029b3c0、FUN_0029b3d6、FUN_0029b3ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0028fde4
// 地址：0x28fde4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0028fde4(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar2 = FUN_0029b3c0(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0029b3d6(&local_20);
    FUN_0029b3ec(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x29b411;
    *(undefined4 *)(local_14 + 8) = 0x29b435;
  }
  return local_14;
}
