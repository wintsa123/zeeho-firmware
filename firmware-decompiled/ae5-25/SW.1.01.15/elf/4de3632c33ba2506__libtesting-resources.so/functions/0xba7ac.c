// 功能：构造 InternalRunDeathTestFlag 对象。
// 名称：InternalRunDeathTestFlag
// 地址：0xba7ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::InternalRunDeathTestFlag::InternalRunDeathTestFlag(std::__cxx11::string
   const&, int, int, int) */

InternalRunDeathTestFlag * __thiscall
testing::internal::InternalRunDeathTestFlag::InternalRunDeathTestFlag
          (InternalRunDeathTestFlag *this,string *param_1,int param_2,int param_3,int param_4)

{
  std::__cxx11::string::string((string *)this,param_1);
  *(int *)(this + 0x18) = param_2;
  *(int *)(this + 0x1c) = param_3;
  *(int *)(this + 0x20) = param_4;
  return this;
}
