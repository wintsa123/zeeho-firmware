// 功能：构造 RedirectAllRequestsTo 对象。
// 名称：RedirectAllRequestsTo
// 地址：0x2c9cce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RedirectAllRequestsTo::RedirectAllRequestsTo(Aws::S3::Model::RedirectAllRequestsTo&&)
    */

RedirectAllRequestsTo * __thiscall
Aws::S3::Model::RedirectAllRequestsTo::RedirectAllRequestsTo
          (RedirectAllRequestsTo *this,RedirectAllRequestsTo *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  this[0x20] = param_1[0x20];
  return this;
}
