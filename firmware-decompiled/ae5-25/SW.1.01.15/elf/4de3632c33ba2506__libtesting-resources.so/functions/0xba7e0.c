// 功能：析构 InternalRunDeathTestFlag 对象。
// 名称：~InternalRunDeathTestFlag
// 地址：0xba7e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InternalRunDeathTestFlag::~InternalRunDeathTestFlag() */

InternalRunDeathTestFlag * __thiscall
testing::internal::InternalRunDeathTestFlag::~InternalRunDeathTestFlag
          (InternalRunDeathTestFlag *this)

{
  if (-1 < *(int *)(this + 0x20)) {
    posix::Close(*(int *)(this + 0x20));
  }
  std::__cxx11::string::~string((string *)this);
  return this;
}
