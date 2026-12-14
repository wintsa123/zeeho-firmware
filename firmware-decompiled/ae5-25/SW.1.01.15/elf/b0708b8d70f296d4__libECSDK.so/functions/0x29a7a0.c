// 功能：实现 _M_transform：转换、编码或序列化数据；操作全局量 LAB_000e81fc，返回处理结果。
// 名称：_M_transform
// 地址：0x29a7a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::_M_transform(wchar_t*, wchar_t const*, unsigned int) const */

void __thiscall
std::__cxx11::collate<wchar_t>::_M_transform
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  (*(code *)&LAB_000e81fc)(param_1,param_2,param_3,*(undefined4 *)(this + 8));
  return;
}
