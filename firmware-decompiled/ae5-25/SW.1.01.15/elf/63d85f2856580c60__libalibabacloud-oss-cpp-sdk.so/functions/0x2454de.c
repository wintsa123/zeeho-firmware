// 功能：功能未能确认；函数体调用了 FUN_00246668、FUN_002466cc。
// 名称：FUN_002454de
// 地址：0x2454de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_002454de(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20[0] = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  FUN_00246668(param_1,param_2,param_3);
  FUN_002466cc(local_14,local_18,local_20);
  return;
}
