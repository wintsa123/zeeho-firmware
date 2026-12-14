// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bcbf0、FUN_001bce44，根据条件分支处理，返回处理结果。
// 名称：FUN_001bcbb6
// 地址：0x1bcbb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bcbb6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001bcbf0(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_001bce44(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
