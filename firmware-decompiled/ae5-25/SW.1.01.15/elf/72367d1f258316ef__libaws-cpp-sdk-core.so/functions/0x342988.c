// 功能：功能未能确认；函数体调用了 FUN_00342e70、FUN_00341aa2。
// 名称：FUN_00342988
// 地址：0x342988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342988(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  DirectoryTree **ppDVar2;
  DirectoryEntry *pDVar3;
  DirectoryTree *pDVar4;

  uVar1 = FUN_00342e70(param_1);
  ppDVar2 = std::forward<Aws::FileSystem::DirectoryTree_const*>(param_2);
  pDVar4 = *ppDVar2;
  pDVar3 = std::forward<Aws::FileSystem::DirectoryEntry_const&>(param_3);
  uVar1 = FUN_00341aa2(uVar1,pDVar4,pDVar3);
  return uVar1;
}
