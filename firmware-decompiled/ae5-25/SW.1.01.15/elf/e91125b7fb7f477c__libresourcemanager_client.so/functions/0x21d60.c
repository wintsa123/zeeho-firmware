// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x21d60
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<resourcemanager::ResourceManager>::~shared_ptr() */

shared_ptr<resourcemanager::ResourceManager> * __thiscall
std::shared_ptr<resourcemanager::ResourceManager>::~shared_ptr
          (shared_ptr<resourcemanager::ResourceManager> *this)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
