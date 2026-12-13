// 功能：功能未能确认。
// 名称：DSO_get_method
// 地址：0x20bffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO_METHOD * DSO_get_method(DSO *dso)

{
  return dso->meth;
}
