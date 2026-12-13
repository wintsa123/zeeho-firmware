// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x36b2c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::Json::JsonView>::~Array() */

Array<Aws::Utils::Json::JsonView> * __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonView>::~Array(Array<Aws::Utils::Json::JsonView> *this)

{
  *(undefined ***)this = &PTR__Array_0065e45c;
  std::unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>::
  ~unique_ptr((unique_ptr<Aws::Utils::Json::JsonView,Aws::ArrayDeleter<Aws::Utils::Json::JsonView>>
               *)(this + 8));
  return this;
}
