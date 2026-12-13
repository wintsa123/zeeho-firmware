// 功能：析构 Array 对象。
// 名称：~Array
// 地址：0x348ea0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<Aws::Utils::DocumentView>::~Array() */

Array<Aws::Utils::DocumentView> * __thiscall
Aws::Utils::Array<Aws::Utils::DocumentView>::~Array(Array<Aws::Utils::DocumentView> *this)

{
  *(undefined ***)this = &PTR__Array_0065d638;
  std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::~unique_ptr
            ((unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *)
             (this + 8));
  return this;
}
