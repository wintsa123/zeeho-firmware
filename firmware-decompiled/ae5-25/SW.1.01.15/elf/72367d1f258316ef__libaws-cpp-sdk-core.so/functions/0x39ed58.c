// 功能：EndpointParameter 查找外壳之二：构造临时 EndpointParameter，经 39fca2/39fd00 以谓词 3a2a66 在可变列表中查找后清理。
// 名称：FUN_0039ed58
// 地址：0x39ed58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039ed58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_88 [60];
  undefined1 auStack_4c [64];

  FUN_0039ed1e(auStack_4c,param_3);
  FUN_0039fca2(auStack_88,auStack_4c);
  uVar1 = FUN_0039fd00(param_1,param_2,auStack_88);
  FUN_0039ed3e(auStack_88);
  FUN_003841b6(auStack_4c);
  return uVar1;
}
