// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::c_str、FUN_00249880，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0022566e
// 地址：0x22566e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022566e(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_68 [44];
  undefined4 local_3c;
  undefined4 local_28;
  undefined4 local_c;

  local_c = std::__cxx11::string::c_str();
  iVar1 = FUN_00249880(local_c,auStack_68);
  if (iVar1 == 0) {
    *param_2 = local_28;
    *param_3 = local_3c;
  }
  return iVar1 == 0;
}
