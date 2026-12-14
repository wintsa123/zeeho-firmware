// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a8cc8、FUN_002a8ce0，返回处理结果。
// 名称：FUN_002a43f4
// 地址：0x2a43f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a43f4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a8cc8(param_1);
  uVar1 = FUN_002a8ce0(uVar1);
  return uVar1;
}
