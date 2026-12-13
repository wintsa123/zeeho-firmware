// 功能：构造 GetObjectAttributesParts 对象。
// 名称：GetObjectAttributesParts
// 地址：0x2caa3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesParts::GetObjectAttributesParts(Aws::S3::Model::GetObjectAttributesParts&&)
    */

GetObjectAttributesParts * __thiscall
Aws::S3::Model::GetObjectAttributesParts::GetObjectAttributesParts
          (GetObjectAttributesParts *this,GetObjectAttributesParts *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  this[0xc] = param_1[0xc];
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  this[0x14] = param_1[0x14];
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  this[0x1c] = param_1[0x1c];
  this[0x1d] = param_1[0x1d];
  this[0x1e] = param_1[0x1e];
  std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::vector
            ((vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
             (this + 0x20),(vector *)(param_1 + 0x20));
  this[0x2c] = param_1[0x2c];
  return this;
}
