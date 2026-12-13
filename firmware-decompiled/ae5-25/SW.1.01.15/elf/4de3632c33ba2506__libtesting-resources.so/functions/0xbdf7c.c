// 功能：构造 DefaultDeathTestFactory 对象。
// 名称：DefaultDeathTestFactory
// 地址：0xbdf7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultDeathTestFactory::DefaultDeathTestFactory() */

DefaultDeathTestFactory * __thiscall
testing::internal::DefaultDeathTestFactory::DefaultDeathTestFactory(DefaultDeathTestFactory *this)

{
  DeathTestFactory::DeathTestFactory((DeathTestFactory *)this);
  *(undefined ***)this = &PTR__DefaultDeathTestFactory_000eba80;
  return this;
}
