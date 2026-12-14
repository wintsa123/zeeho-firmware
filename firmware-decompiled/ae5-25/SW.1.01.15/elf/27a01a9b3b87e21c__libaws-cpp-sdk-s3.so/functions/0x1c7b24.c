// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c7a98、FUN_001c7afa、FUN_001c7ac4，根据条件分支处理，返回处理结果。
// 名称：FUN_001c7b24
// 地址：0x1c7b24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c7b24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001c7a98();
  if (iVar1 == 0) {
    uVar2 = FUN_001c7afa(param_1,param_2);
  }
  else {
    uVar2 = FUN_001c7ac4(param_1,param_2);
  }
  return uVar2;
}
