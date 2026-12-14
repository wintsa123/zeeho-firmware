// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002956d4、FUN_002aa318、FUN_002aa34a、FUN_002aa1f0，返回处理结果。
// 名称：FUN_002aa20a
// 地址：0x2aa20a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002aa20a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_002956d4(param_2);
  FUN_002aa318(auStack_10,param_3,uVar1,param_3);
  FUN_002aa34a(param_1,auStack_10);
  FUN_002aa1f0(auStack_10);
  return param_1;
}
