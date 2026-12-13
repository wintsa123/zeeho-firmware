// 功能：功能未能确认；可见对 shared_from_this、shared_ptr 的调用。
// 名称：Activate
// 地址：0x3f6bde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientStream::Activate() */

bool __thiscall Aws::Crt::Http::HttpClientStream::Activate(HttpClientStream *this)

{
  int iVar1;
  shared_ptr asStack_20 [8];
  shared_ptr asStack_18 [12];

  std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::shared_from_this();
  std::shared_ptr<Aws::Crt::Http::HttpStream>::operator=
            ((shared_ptr<Aws::Crt::Http::HttpStream> *)(this + 0x5c),asStack_20);
  std::shared_ptr<Aws::Crt::Http::HttpStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpStream> *)asStack_20);
  iVar1 = aws_http_stream_activate(*(undefined4 *)(this + 0xc));
  if (iVar1 != 0) {
    std::shared_ptr<Aws::Crt::Http::HttpStream>::shared_ptr((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<Aws::Crt::Http::HttpStream>::operator=
              ((shared_ptr<Aws::Crt::Http::HttpStream> *)(this + 0x5c),asStack_18);
    std::shared_ptr<Aws::Crt::Http::HttpStream>::~shared_ptr
              ((shared_ptr<Aws::Crt::Http::HttpStream> *)asStack_18);
  }
  return iVar1 == 0;
}
