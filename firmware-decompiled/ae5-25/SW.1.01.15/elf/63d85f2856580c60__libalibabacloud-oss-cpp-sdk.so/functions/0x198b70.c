// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00199f60、FUN_00199f76、FUN_00198b32，返回处理结果。
// 名称：FUN_00198b70
// 地址：0x198b70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00198b70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar1 = FUN_00199f60(param_1);
  FUN_00199f76(uVar2,uVar3,uVar1);
  FUN_00198b32(param_1);
  return param_1;
}
