// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bf628，根据条件分支处理，返回处理结果。
// 名称：FUN_001c198c
// 地址：0x1c198c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c198c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001bf628(param_2,0);
  if (((iVar1 == 0) && (iVar1 = FUN_001bf628(param_2,1), iVar1 == 0)) &&
     (iVar1 = FUN_001bf628(param_2,2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
