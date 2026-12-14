// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_002a48ea、FUN_002a4900、FUN_002a4916，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0029a20c
// 地址：0x29a20c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0029a20c(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_002a48ea(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_002a4900(param_2);
    FUN_002a4916(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x2a493b;
    *(undefined4 *)(param_1 + 8) = 0x2a4959;
  }
  return param_1;
}
