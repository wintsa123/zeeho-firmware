// 功能：实现 assign：设置、写入或发送数据；调用 std::wstring::assign、swap，返回处理结果。
// 名称：assign
// 地址：0x41ccde70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::assign(std::wstring&&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  swap(this,param_1);
  return this;
}
