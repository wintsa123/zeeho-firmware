// 功能：析构 ResourceAction 对象。
// 名称：~ResourceAction
// 地址：0x21a52
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceAction::~ResourceAction() */

ResourceAction * __thiscall resourcemanager::ResourceAction::~ResourceAction(ResourceAction *this)

{
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x1c) = 0;
  std::__cxx11::string::_M_dispose();
  return this;
}
