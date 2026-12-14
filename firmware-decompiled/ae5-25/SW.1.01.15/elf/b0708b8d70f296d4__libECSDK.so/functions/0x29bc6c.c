// 功能：实现 assign：设置、写入或发送数据；调用 std::wstring::assign、swap，返回处理结果。
// 名称：assign
// 地址：0x29bc6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::assign(std::wstring&&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  swap(this,param_1);
  return this;
}
