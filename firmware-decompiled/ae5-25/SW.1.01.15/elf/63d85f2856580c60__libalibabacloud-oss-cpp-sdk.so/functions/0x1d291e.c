// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2f76、FUN_001914b4、FUN_001d22e4、FUN_001d3142、FUN_001d0580，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d291e
// 地址：0x1d291e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d291e(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_24;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_001d2f76(param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_001d2f76(param_2);
    local_14 = (**(code **)(*piVar2 + 0x18))(piVar2);
  }
  if (local_14 == 0) {
    bVar5 = *(char *)((int)param_1 + 0x4d) != '\0';
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_1,local_14);
    bVar5 = iVar1 != 0;
  }
  uVar3 = FUN_001914b4(param_2);
  FUN_001d22e4(param_1,uVar3,bVar5);
  for (local_24 = param_3; local_24 != 0; local_24 = FUN_001d3142(local_24)) {
    uVar3 = FUN_001d0580(local_24);
    uVar4 = FUN_001d059c(local_24);
    FUN_001d2388(param_1,uVar3,uVar4);
  }
  return 1;
}
