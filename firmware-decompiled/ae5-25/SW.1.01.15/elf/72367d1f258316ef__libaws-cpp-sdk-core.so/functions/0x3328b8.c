// 功能：unique_ptr：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3328b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Client::AWSErrorMarshaller, Aws::Deleter<Aws::Client::AWSErrorMarshaller>
   >::operator bool() const */

bool __thiscall std::unique_ptr::operator_cast_to_bool(unique_ptr *this)

{
  int iVar1;

  iVar1 = unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
          ::get((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                 *)this);
  return iVar1 != 0;
}
