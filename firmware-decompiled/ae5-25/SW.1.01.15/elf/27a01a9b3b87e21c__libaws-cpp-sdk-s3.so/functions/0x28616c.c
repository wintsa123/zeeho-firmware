// 功能：功能未能确认；可见对 Aws::Utils::Event::EventStreamDecoder::Reset 的调用。
// 名称：FUN_0028616c
// 地址：0x28616c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

EventDecoderStream * FUN_0028616c(undefined4 *param_1)

{
  EventStreamDecoder *pEVar1;
  EventDecoderStream *pEVar2;

  Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder
            ((SelectObjectContentRequest *)*param_1);
  Aws::Utils::Event::EventStreamDecoder::Reset();
  pEVar1 = (EventStreamDecoder *)
           Aws::S3::Model::SelectObjectContentRequest::GetEventStreamDecoder
                     ((SelectObjectContentRequest *)*param_1);
  pEVar2 = Aws::New<Aws::Utils::Event::EventDecoderStream,Aws::Utils::Event::EventStreamDecoder&>
                     ("S3Client",pEVar1);
  return pEVar2;
}
