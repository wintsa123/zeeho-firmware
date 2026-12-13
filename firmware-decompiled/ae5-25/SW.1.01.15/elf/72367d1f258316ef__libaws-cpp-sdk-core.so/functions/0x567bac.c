// 功能：功能未能确认；函数体调用了 FUN_0056556a。
// 名称：aws_hash_combine
// 地址：0x567bac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8
aws_hash_combine(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  uStack_14 = param_2;
  local_10 = param_4;
  local_c = param_3;
  FUN_0056556a(&local_18,8,&local_10,&local_c);
  return CONCAT44(local_c,local_10);
}
