// 功能：析构 InputSerialization 对象。
// 名称：~InputSerialization
// 地址：0x2b632a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InputSerialization::~InputSerialization() */

InputSerialization * __thiscall
Aws::S3::Model::InputSerialization::~InputSerialization(InputSerialization *this)

{
  CSVInput::~CSVInput((CSVInput *)this);
  return this;
}
