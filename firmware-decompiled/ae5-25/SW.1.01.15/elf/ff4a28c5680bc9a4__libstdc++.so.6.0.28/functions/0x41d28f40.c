// 功能：析构 __pool_resource 对象。
// 名称：~__pool_resource
// 地址：0x41d28f40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::~__pool_resource() */

__pool_resource * __thiscall std::pmr::__pool_resource::~__pool_resource(__pool_resource *this)

{
  int iVar1;

  release(this);
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(this + 8) + 0xc))
              (*(int **)(this + 8),iVar1,*(int *)(this + 0x14) - iVar1,4);
  }
  return this;
}
