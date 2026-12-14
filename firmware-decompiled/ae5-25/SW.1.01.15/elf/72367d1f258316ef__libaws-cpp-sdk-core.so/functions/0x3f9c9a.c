// 功能：读取 HttpMessage 的请求体流：返回保存的 shared_ptr<InputStream> 的副本（this+0xc）。
// 名称：GetBody
// 地址：0x3f9c9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::GetBody() const */

shared_ptr<Aws::Crt::Io::InputStream> * Aws::Crt::Http::HttpMessage::GetBody(void)

{
  shared_ptr<Aws::Crt::Io::InputStream> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0xc));
  return in_r0;
}
