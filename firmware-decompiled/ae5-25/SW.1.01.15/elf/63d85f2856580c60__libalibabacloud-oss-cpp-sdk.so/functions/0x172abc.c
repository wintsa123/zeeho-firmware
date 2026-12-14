// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00173220、FUN_00173236、FUN_0017324c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00172abc
// 地址：0x172abc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00172abc(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_00173220(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_00173236(param_2);
    FUN_0017324c(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x173271;
    *(undefined4 *)(param_1 + 8) = 0x17328f;
  }
  return param_1;
}
