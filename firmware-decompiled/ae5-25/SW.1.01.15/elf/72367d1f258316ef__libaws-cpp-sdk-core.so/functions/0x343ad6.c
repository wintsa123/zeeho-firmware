// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x343ad6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::FileSystem::DirectoryTree const*, Aws::FileSystem::DirectoryEntry
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::FileSystem::DirectoryTree const*,
   Aws::FileSystem::DirectoryEntry const&) const */

undefined4 __thiscall
std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>::
operator()(function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
           *this,DirectoryTree *param_1,DirectoryEntry *param_2)

{
  function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  *pfVar1;
  int iVar2;
  DirectoryTree **ppDVar3;
  DirectoryEntry *pDVar4;
  undefined4 uVar5;
  code *pcVar6;
  DirectoryTree *local_20;
  function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
  *local_1c;

  local_20 = param_1;
  local_1c = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_1c;
  pcVar6 = *(code **)(local_1c + 0xc);
  ppDVar3 = forward<Aws::FileSystem::DirectoryTree_const*>((type *)&local_20);
  pDVar4 = forward<Aws::FileSystem::DirectoryEntry_const&>((type *)param_2);
  uVar5 = (*pcVar6)(pfVar1,ppDVar3,pDVar4);
  return uVar5;
}
