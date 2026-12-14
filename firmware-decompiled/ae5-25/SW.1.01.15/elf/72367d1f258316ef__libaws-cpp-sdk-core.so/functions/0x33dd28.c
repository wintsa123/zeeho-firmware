// 功能：Array<unsigned char>::GetUnderlyingData：通过 unique_ptr::get 取出数组存储的裸数据指针返回。
// 名称：GetUnderlyingData
// 地址：0x33dd28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>::GetUnderlyingData() const */

undefined4 __thiscall
Aws::Utils::Array<unsigned_char>::GetUnderlyingData(Array<unsigned_char> *this)

{
  undefined4 uVar1;

  uVar1 = std::unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::get
                    ((unique_ptr<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *)(this + 8));
  return uVar1;
}
