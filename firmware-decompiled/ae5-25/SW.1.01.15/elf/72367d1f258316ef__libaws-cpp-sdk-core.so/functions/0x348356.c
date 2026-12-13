// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x348356
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Document, Aws::ArrayDeleter<Aws::Utils::Document> >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>>::get
          (unique_ptr<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>>::_M_ptr
                    ((__uniq_ptr_impl<Aws::Utils::Document,Aws::ArrayDeleter<Aws::Utils::Document>>
                      *)this);
  return uVar1;
}
