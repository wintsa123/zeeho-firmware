// 功能：功能未能确认；函数体调用了 FUN_001c4d48、FUN_001c50ec。
// 名称：FUN_001c70ec
// 地址：0x1c70ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c70ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = param_1;
  local_10 = param_2;
  FUN_001c4d48(&local_10);
  FUN_001c50ec(&local_c,&local_18);
  FUN_001c98f0(local_14,local_c);
  return local_10;
}
