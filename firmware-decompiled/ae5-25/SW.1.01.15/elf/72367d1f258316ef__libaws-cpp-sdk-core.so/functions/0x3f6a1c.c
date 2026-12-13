// 功能：析构 HttpStream 对象。
// 名称：~HttpStream
// 地址：0x3f6a1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpStream::~HttpStream() */

HttpStream * __thiscall Aws::Crt::Http::HttpStream::~HttpStream(HttpStream *this)

{
  bool bVar1;
  shared_ptr asStack_18 [12];

  *(undefined **)this = &DAT_00660458;
  if (*(int *)(this + 0xc) != 0) {
    aws_http_stream_release(*(undefined4 *)(this + 0xc));
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x10));
  if (bVar1) {
    std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::shared_ptr
              ((_func_decltype_nullptr *)asStack_18);
    std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::operator=
              ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)(this + 0x10),asStack_18);
    std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr
              ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)asStack_18);
  }
  std::function<void(Aws::Crt::Http::HttpStream&,int)>::~function
            ((function<void(Aws::Crt::Http::HttpStream&,int)> *)(this + 0x48));
  std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::~function
            ((function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *)(this + 0x38));
  std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::~function
            ((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *)(this + 0x28));
  std::
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
  ::~function((function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block,aws_http_header_const*,unsigned_int)>
               *)(this + 0x18));
  std::shared_ptr<Aws::Crt::Http::HttpClientConnection>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpClientConnection> *)(this + 0x10));
  std::enable_shared_from_this<Aws::Crt::Http::HttpStream>::~enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Http::HttpStream> *)(this + 4));
  return this;
}
