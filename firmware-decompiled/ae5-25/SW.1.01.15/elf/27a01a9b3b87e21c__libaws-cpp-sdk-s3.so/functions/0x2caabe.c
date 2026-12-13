// 功能：构造 GetObjectAttributesResult 对象。
// 名称：GetObjectAttributesResult
// 地址：0x2caabe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesResult::GetObjectAttributesResult(Aws::S3::Model::GetObjectAttributesResult&&)
    */

GetObjectAttributesResult * __thiscall
Aws::S3::Model::GetObjectAttributesResult::GetObjectAttributesResult
          (GetObjectAttributesResult *this,GetObjectAttributesResult *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *this = *param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar3;
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  std::__cxx11::string::string((string *)(this + 0x34),(string *)(param_1 + 0x34));
  Checksum::Checksum((Checksum *)(this + 0x4c),(Checksum *)(param_1 + 0x4c));
  GetObjectAttributesParts::GetObjectAttributesParts
            ((GetObjectAttributesParts *)(this + 0xbc),(GetObjectAttributesParts *)(param_1 + 0xbc))
  ;
  *(undefined4 *)(this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  uVar1 = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(this + 0xf4) = uVar1;
  std::__cxx11::string::string((string *)(this + 0xf8),(string *)(param_1 + 0xf8));
  return this;
}
