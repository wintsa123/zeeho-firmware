// 功能：实现 ImageProvider_RenderTo：处理相关业务逻辑；调用 DirectFB::IImageProvider_Requestor::RenderTo，操作全局量 PTR_Dispose_000bde8c。
// 名称：ImageProvider_RenderTo
// 地址：0x6c314
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void ImageProvider_RenderTo(undefined4 param_1,__DFB_CoreSurface *param_2,DFBRectangle *param_3)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = core_dfb;
  local_1c = &PTR_Dispose_000bde8c;
  local_14 = param_1;
  DirectFB::IImageProvider_Requestor::RenderTo
            ((IImageProvider_Requestor *)&local_1c,param_2,param_3);
  return;
}
