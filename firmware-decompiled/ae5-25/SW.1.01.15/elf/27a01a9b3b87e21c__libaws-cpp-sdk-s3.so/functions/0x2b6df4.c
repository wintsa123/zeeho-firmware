// 功能：返回表达式 this + 0x398 的值。
// 名称：GetEventStreamDecoder
// 地址：0x2b6df4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder() */

SelectObjectContentRequest * __thiscall
Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder(SelectObjectContentRequest *this)

{
  return this + 0x398;
}
