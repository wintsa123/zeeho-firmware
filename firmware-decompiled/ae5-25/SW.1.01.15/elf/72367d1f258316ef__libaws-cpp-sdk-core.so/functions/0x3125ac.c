// 功能：通过过程链接表转发对 Aws::Http::URI::operator== 的调用。
// 名称：operator==
// 地址：0x3125ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Http::URI::operator==(URI *this,string *param_1)

{
  operator==(this,param_1);
  return;
}
