// 功能：功能未能确认；可见对 std::__cxx11::ostringstream::ostringstream、std::__cxx11::ostringstream::str 的调用。
// 名称：FUN_001c3acc
// 地址：0x1c3acc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3acc(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_dc [4];
  ostringstream aoStack_d8 [204];

  std::__cxx11::ostringstream::ostringstream(aoStack_d8);
  uVar1 = (**(code **)(*param_2 + 8))(param_2);
  FUN_001c5af0(auStack_dc,uVar1);
  piVar2 = (int *)FUN_001c5b52(auStack_dc);
  (**(code **)(*piVar2 + 8))(piVar2,param_3,aoStack_d8);
  std::__cxx11::ostringstream::str();
  FUN_001c5b0e(auStack_dc);
  std::__cxx11::ostringstream::~ostringstream(aoStack_d8);
  return param_1;
}
