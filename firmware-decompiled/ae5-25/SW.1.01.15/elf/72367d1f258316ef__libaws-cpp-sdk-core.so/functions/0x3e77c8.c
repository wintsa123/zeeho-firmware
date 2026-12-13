// 功能：析构 ApiHandle 对象。
// 名称：~ApiHandle
// 地址：0x3e77c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::~ApiHandle() */

ApiHandle * __thiscall Aws::Crt::ApiHandle::~ApiHandle(ApiHandle *this)

{
  ApiHandle *pAVar1;

  ReleaseStaticDefaultClientBootstrap();
  ReleaseStaticDefaultEventLoopGroup();
  ReleaseStaticDefaultHostResolver();
  if (*(int *)(this + 0xc) == 0) {
    aws_thread_join_all_managed();
  }
  JsonObject::OnLibraryCleanup();
  pAVar1 = (ApiHandle *)aws_logger_get();
  if (pAVar1 == this) {
    aws_logger_set(0);
    aws_logger_clean_up(this);
  }
  g_allocator = 0;
  aws_s3_library_clean_up();
  aws_mqtt_library_clean_up();
  aws_event_stream_library_clean_up();
  aws_sdkutils_library_clean_up();
  std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::operator=
            ((function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *)
             &DAT_00689330,(_func_decltype_nullptr *)0x0);
  std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)>::operator=
            ((function<std::shared_ptr<Aws::Crt::Crypto::ByoHash>(unsigned_int,aws_allocator*)> *)
             &DAT_00689340,(_func_decltype_nullptr *)0x0);
  std::
  function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
  ::operator=((function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
               *)&DAT_00689360,(_func_decltype_nullptr *)0x0);
  std::
  function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
  ::operator=((function<std::shared_ptr<Aws::Crt::Io::ClientTlsChannelHandler>(aws_channel_slot*,aws_tls_connection_options_const&,aws_allocator*)>
               *)&DAT_00689370,(_func_decltype_nullptr *)0x0);
  std::function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>::
  operator=((function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>
             *)&DAT_00689380,(_func_decltype_nullptr *)0x0);
  std::function<void(void*)>::operator=
            ((function<void(void*)> *)&DAT_00689390,(_func_decltype_nullptr *)0x0);
  std::function<bool()>::operator=((function<bool()> *)&DAT_006893a0,(_func_decltype_nullptr *)0x0);
  return this;
}
