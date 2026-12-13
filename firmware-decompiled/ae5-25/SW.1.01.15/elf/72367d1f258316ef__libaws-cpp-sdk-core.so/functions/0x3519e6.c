// 功能：unique_ptr：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3519e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<unsigned char, Aws::ArrayDeleter<unsigned char> >::operator bool() const */

bool __thiscall std::unique_ptr::operator_cast_to_bool(unique_ptr *this)

{
  int iVar1;

  iVar1 = unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                    ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)this);
  return iVar1 != 0;
}
