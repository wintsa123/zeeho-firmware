// 功能：调用 FUN_00204300 并返回其结果。
// 名称：validateMessage
// 地址：0x19df60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::validateMessage(int) const */

undefined4 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::validateMessage
          (OssResumableBaseRequest *this,int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00204300(param_1);
  return uVar1;
}
