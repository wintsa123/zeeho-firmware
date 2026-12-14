// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d8c、FUN_001c6dc0、FUN_001c6dd8、FUN_001c6df0，根据条件分支处理，返回处理结果。
// 名称：FUN_001c4f0c
// 地址：0x1c4f0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c4f0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  FUN_001c6d8c(param_1,param_2);
  iVar1 = FUN_001c6dc0(param_2);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_001c6dd8(param_1);
    uVar3 = FUN_001c6df0(param_1,param_2);
    *puVar2 = uVar3;
  }
  return param_1;
}
