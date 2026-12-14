// 功能：实现 GetUnderlyingData：查询、读取或获取所需数据；调用 get，返回处理结果。
// 名称：GetUnderlyingData
// 地址：0x2c09c8
// 组件：libaws-cpp-sdk-s3.so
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
