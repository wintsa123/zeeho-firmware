// 功能：功能未能确认；函数体调用了 FUN_001a8d70、FUN_001a8df8。
// 名称：FUN_001a86d2
// 地址：0x1a86d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001a86d2(undefined4 param_1,type *param_2,type *param_3,type *param_4,type *param_5,
            type *param_6)

{
  iostream *piVar1;
  shared_ptr *psVar2;
  vector *pvVar3;
  vector *pvVar4;
  int *piVar5;
  undefined1 auStack_1c [4];

  FUN_001a8d70(auStack_1c);
  piVar1 = std::forward<std::iostream&>(param_2);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(param_3);
  pvVar3 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_4);
  pvVar4 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_5);
  piVar5 = std::forward<int>(param_6);
  FUN_001a8df8(param_1,auStack_1c,piVar1,psVar2,pvVar3,pvVar4,piVar5);
  FUN_001a8d88(auStack_1c);
  return param_1;
}
