// 功能：ListMultipartUploadsRequest：设置 MaxUploads。
// 名称：setMaxUploads
// 地址：0x1fce3a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setMaxUploads(unsigned int) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setMaxUploads
          (ListMultipartUploadsRequest *this,uint param_1)

{
  if (999 < param_1) {
    param_1 = 1000;
  }
  *(uint *)(this + 0x100) = param_1;
  this[0x104] = (ListMultipartUploadsRequest)0x1;
  return;
}
