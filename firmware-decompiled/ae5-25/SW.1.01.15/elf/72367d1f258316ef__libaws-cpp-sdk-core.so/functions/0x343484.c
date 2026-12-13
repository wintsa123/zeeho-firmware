// 功能：析构 function 对象。
// 名称：~function
// 地址：0x343484
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::FileSystem::DirectoryTree const*, Aws::FileSystem::DirectoryEntry
   const&)>::~function() */

function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)> *
__thiscall
std::function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>::
~function(function<bool(Aws::FileSystem::DirectoryTree_const*,Aws::FileSystem::DirectoryEntry_const&)>
          *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
