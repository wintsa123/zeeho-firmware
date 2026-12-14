// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00173018、FUN_0017302e、FUN_00173044，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00172a14
// 地址：0x172a14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00172a14(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_00173018(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0017302e(param_2);
    FUN_00173044(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x173069;
    *(undefined4 *)(param_1 + 8) = 0x1730a7;
  }
  return param_1;
}
