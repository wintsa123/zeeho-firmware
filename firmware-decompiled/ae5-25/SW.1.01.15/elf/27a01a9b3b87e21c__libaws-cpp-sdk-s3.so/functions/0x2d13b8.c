// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
// 地址：0x2d13b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventDecoderStream* Aws::New<Aws::Utils::Event::EventDecoderStream,
   Aws::Utils::Event::EventStreamDecoder&>(char const*, Aws::Utils::Event::EventStreamDecoder&) */

EventDecoderStream *
Aws::New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
          (char *param_1,EventStreamDecoder *param_2)

{
  void *pvVar1;
  EventStreamDecoder *pEVar2;
  EventDecoderStream *this;

  pvVar1 = (void *)Aws::Malloc(param_1,0x198);
  pEVar2 = std::forward<Aws::Utils::Event::EventStreamDecoder&>((type *)param_2);
  this = operator_new(0x198,pvVar1);
  Aws::Utils::Event::EventDecoderStream::EventDecoderStream
            (this,pEVar2,Utils::Event::DEFAULT_BUF_SIZE);
  return this;
}
