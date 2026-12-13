// 功能：将调用转交给 x_GetEncodingCodePage，不传入参数。
// 名称：GetEncodingCodePage
// 地址：0x18b268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::GetEncodingCodePage(ECSDK_MARKUP::MCD_CSTR) */

void ECSDK_MARKUP::CMarkup::GetEncodingCodePage(void)

{
  x_GetEncodingCodePage();
  return;
}
