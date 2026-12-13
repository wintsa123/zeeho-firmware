// 功能：ListPartsRequest：设置 MaxParts。
// 名称：setMaxParts
// 地址：0x202f50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsRequest::setMaxParts(unsigned int) */

void __thiscall
AlibabaCloud::OSS::ListPartsRequest::setMaxParts(ListPartsRequest *this,uint param_1)

{
  if (999 < param_1) {
    param_1 = 1000;
  }
  *(uint *)(this + 0xa8) = param_1;
  this[0xac] = (ListPartsRequest)0x1;
  return;
}
