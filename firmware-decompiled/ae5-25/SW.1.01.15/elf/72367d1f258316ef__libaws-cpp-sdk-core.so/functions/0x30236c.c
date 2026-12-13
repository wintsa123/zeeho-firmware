// 功能：通过过程链接表转发对 Aws::Utils::Array::operator[] 的调用。
// 名称：operator[]
// 地址：0x30236c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Utils::Array<Aws::Utils::Json::JsonValue>::operator[]
          (Array<Aws::Utils::Json::JsonValue> *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
