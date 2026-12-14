// 功能：通用 std::_Any_data 到 lambda 对象的取值辅助：调用 FUN_003431de/FUN_003431f6 从 Any_data 中取得保存的回调地址。
// 名称：FUN_00342c88
// 地址：0x342c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342c88(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  DirectoryTree **ppDVar2;
  DirectoryEntry *pDVar3;
  DirectoryTree *pDVar4;

  uVar1 = FUN_00343098(param_1);
  ppDVar2 = std::forward<Aws::FileSystem::DirectoryTree_const*>(param_2);
  pDVar4 = *ppDVar2;
  pDVar3 = std::forward<Aws::FileSystem::DirectoryEntry_const&>(param_3);
  uVar1 = FUN_00342226(uVar1,pDVar4,pDVar3);
  return uVar1;
}
