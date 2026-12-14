// 功能：取走捕获的文本并销毁捕获流对象。
// 名称：FUN_000a47f8
// 地址：0xa47f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a47f8(undefined4 param_1,undefined4 *param_2)

{
  CapturedStream *this;

  testing::internal::CapturedStream::GetCapturedString_abi_cxx11_();
  this = (CapturedStream *)*param_2;
  if (this != (CapturedStream *)0x0) {
    testing::internal::CapturedStream::~CapturedStream(this);
    operator_delete(this);
  }
  *param_2 = 0;
  return param_1;
}
