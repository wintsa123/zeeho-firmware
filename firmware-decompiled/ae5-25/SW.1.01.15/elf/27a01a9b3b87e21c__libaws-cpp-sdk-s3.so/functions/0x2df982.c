// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Utils::Event::EventStreamDecoder&>
// 地址：0x2df982
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Event::EventStreamDecoder&
   std::forward<Aws::Utils::Event::EventStreamDecoder&>(std::remove_reference<Aws::Utils::Event::EventStreamDecoder&>::type&)
    */

EventStreamDecoder * std::forward<Aws::Utils::Event::EventStreamDecoder&>(type *param_1)

{
  return (EventStreamDecoder *)param_1;
}
