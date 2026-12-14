// 功能：EndpointParameter 查找外壳之一：构造临时 string，经 39fbfc/39fc5a 在列表中以谓词 3a2a3e 查找，再析构临时对象返回结果。
// 名称：FUN_0039ecc6
// 地址：0x39ecc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039ecc6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [28];

  FUN_0039ec8c(auStack_28,param_3);
  FUN_0039fbfc(auStack_40,auStack_28);
  uVar1 = FUN_0039fc5a(param_1,param_2,auStack_40);
  FUN_0039ecac(auStack_40);
  FUN_00384002(auStack_28);
  return uVar1;
}
