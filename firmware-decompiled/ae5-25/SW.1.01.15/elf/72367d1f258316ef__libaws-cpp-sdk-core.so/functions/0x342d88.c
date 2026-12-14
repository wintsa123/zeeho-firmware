// 功能：调用包装器：从 Any_data 取出文件收集回调对象并执行。
// 名称：FUN_00342d88
// 地址：0x342d88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342d88(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  DirectoryTree **ppDVar2;
  DirectoryEntry *pDVar3;
  DirectoryTree *pDVar4;

  uVar1 = FUN_00343154(param_1);
  ppDVar2 = std::forward<Aws::FileSystem::DirectoryTree_const*>(param_2);
  pDVar4 = *ppDVar2;
  pDVar3 = std::forward<Aws::FileSystem::DirectoryEntry_const&>(param_3);
  uVar1 = FUN_00342256(uVar1,pDVar4,pDVar3);
  return uVar1;
}
