// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2b6b96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::Model::SelectObjectContentInitialResponse const&)>::~function() */

function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> * __thiscall
std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::~function
          (function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
