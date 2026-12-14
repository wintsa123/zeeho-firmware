// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c3372、FUN_001c3406、FUN_001c5af0、FUN_001c5b52、FUN_001c5b0e，返回处理结果，反编译提示：通过 *piVar2 + 8 处的函数指针间接调用。
// 名称：FUN_001c3b44
// 地址：0x1c3b44
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3b44(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [36];

  FUN_001c3372(auStack_30);
  uVar1 = FUN_001c3406(auStack_30);
  FUN_001c5af0(auStack_34,uVar1);
  piVar2 = (int *)FUN_001c5b52(auStack_34);
  (**(code **)(*piVar2 + 8))(piVar2,param_2,param_1);
  FUN_001c5b0e(auStack_34);
  FUN_001c33b4(auStack_30);
  return param_1;
}
