// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_0029bc90、FUN_0029bca6、FUN_0029bcbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0029036a
// 地址：0x29036a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0029036a(_Function_base *param_1,undefined1 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  _Function_base *local_14;

  local_18[0] = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_0029bc90(local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0029bca6(local_18);
    FUN_0029bcbc(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x29bce1;
    *(undefined4 *)(local_14 + 8) = 0x29bd0b;
  }
  return local_14;
}
