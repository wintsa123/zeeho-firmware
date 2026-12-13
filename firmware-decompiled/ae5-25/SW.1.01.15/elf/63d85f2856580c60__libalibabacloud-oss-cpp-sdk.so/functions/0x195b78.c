// 功能：构造 AppendObjectResult 对象。
// 名称：AppendObjectResult
// 地址：0x195b78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult(AlibabaCloud::OSS::AppendObjectResult&&)
    */

AppendObjectResult * __thiscall
AlibabaCloud::OSS::AppendObjectResult::AppendObjectResult
          (AppendObjectResult *this,AppendObjectResult *param_1)

{
  undefined4 uVar1;

  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__AppendObjectResult_00272b4c;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(this + 0x44) = uVar1;
  return this;
}
