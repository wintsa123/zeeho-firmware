// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9838、FUN_001c713e、FUN_001c919c、FUN_001c91b4、FUN_001c9378，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_001cb5e4
// 地址：0x1cb5e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cb5e4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_24;
  int local_20;
  undefined4 local_14 [2];

  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != 0) {
    uVar1 = FUN_001c9838(local_20);
    iVar2 = FUN_001c713e(param_1,param_4,uVar1);
    if (iVar2 == 0) {
      local_20 = FUN_001c919c(local_20);
    }
    else {
      local_24 = local_20;
      local_20 = FUN_001c91b4(local_20);
    }
  }
  FUN_001c9378(local_14,local_24);
  return local_14[0];
}
