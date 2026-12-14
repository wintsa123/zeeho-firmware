// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_0017f050，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0017da04
// 地址：0x17da04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0017da04(_Function_base *param_1,int param_2)

{
  int iVar1;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_0017f050(param_2);
  if (iVar1 != 0) {
    (**(code **)(param_2 + 8))(param_1,param_2,2);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  }
  return param_1;
}
