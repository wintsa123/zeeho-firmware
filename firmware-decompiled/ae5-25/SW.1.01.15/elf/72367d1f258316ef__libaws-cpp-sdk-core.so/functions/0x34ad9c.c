// 功能：功能未能确认；可见对 get 的调用。
// 名称：GetUnderlyingData
// 地址：0x34ad9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<char>::GetUnderlyingData() const */

undefined4 __thiscall Aws::Utils::Array<char>::GetUnderlyingData(Array<char> *this)

{
  undefined4 uVar1;

  uVar1 = std::unique_ptr<char,Aws::ArrayDeleter<char>>::get
                    ((unique_ptr<char,Aws::ArrayDeleter<char>> *)(this + 8));
  return uVar1;
}
