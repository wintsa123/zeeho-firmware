// 功能：std::function 管理器的类型擦除操作：管理 DirectoryTree diff 写入回调对象的生命周期。
// 名称：FUN_00342b88
// 地址：0x342b88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342b88(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  DirectoryTree **ppDVar2;
  DirectoryEntry *pDVar3;
  DirectoryTree *pDVar4;

  uVar1 = FUN_00342fe2(param_1);
  ppDVar2 = std::forward<Aws::FileSystem::DirectoryTree_const*>(param_2);
  pDVar4 = *ppDVar2;
  pDVar3 = std::forward<Aws::FileSystem::DirectoryEntry_const&>(param_3);
  uVar1 = FUN_00342074(uVar1,pDVar4,pDVar3);
  return uVar1;
}
