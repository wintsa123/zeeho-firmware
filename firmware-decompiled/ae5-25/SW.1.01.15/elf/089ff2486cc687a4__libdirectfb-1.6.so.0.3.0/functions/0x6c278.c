// 功能：实现 ImageProvider_Dispose：处理相关业务逻辑；调用 DirectFB::IImageProvider_Requestor::Dispose，操作全局量 PTR_Dispose_000bde8c。
// 名称：ImageProvider_Dispose
// 地址：0x6c278
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void ImageProvider_Dispose(undefined4 param_1)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = core_dfb;
  local_14 = &PTR_Dispose_000bde8c;
  local_c = param_1;
  DirectFB::IImageProvider_Requestor::Dispose((IImageProvider_Requestor *)&local_14);
  return;
}
