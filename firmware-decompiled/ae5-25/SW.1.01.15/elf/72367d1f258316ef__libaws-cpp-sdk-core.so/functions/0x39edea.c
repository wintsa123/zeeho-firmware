// 功能：EndpointParameter 只读查找外壳：构造临时 EndpointParameter/字符串，经 39fd48/39fda6 以谓词 3a2a8e 查找后清理。
// 名称：FUN_0039edea
// 地址：0x39edea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039edea(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];

  FUN_0039edb0(auStack_28,param_3);
  FUN_0039fd48(auStack_40,auStack_28);
  uVar1 = FUN_0039fda6(param_1,param_2,auStack_40);
  FUN_0039edd0(auStack_40);
  FUN_003843a6(auStack_28);
  return uVar1;
}
