// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00216678、FUN_00216344、FUN_002163c6，返回处理结果。
// 名称：FUN_002164c4
// 地址：0x2164c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002164c4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00216678(param_2);
  uVar1 = FUN_00216344(uVar1);
  FUN_002163c6(param_1,uVar1);
  return param_1;
}
