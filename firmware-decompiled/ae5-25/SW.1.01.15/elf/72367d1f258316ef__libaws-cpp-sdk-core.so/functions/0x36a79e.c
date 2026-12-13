// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x36a79e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::Json::JsonValue, Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>
   >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>::get
          (unique_ptr<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
           *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Utils::Json::JsonValue,Aws::ArrayDeleter<Aws::Utils::Json::JsonValue>>
                    *)this);
  return uVar1;
}
