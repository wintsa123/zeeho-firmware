// 功能：实现 IsMessageCompleted：输出日志或调试信息；调用 Aws::Utils::Event::EventStreamHandler::IsMessageCompleted、Message::GetHeadersLength、Message::GetPayloadLength，根据条件分支处理，返回处理结果。
// 名称：IsMessageCompleted
// 地址：0x2b695c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::IsMessageCompleted() */

undefined4 __thiscall
Aws::Utils::Event::EventStreamHandler::IsMessageCompleted(EventStreamHandler *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = Message::GetHeadersLength((Message *)(this + 0x14));
  if ((iVar1 == *(int *)(this + 0xc)) &&
     (iVar1 = Message::GetPayloadLength((Message *)(this + 0x14)), iVar1 == *(int *)(this + 0x10)))
  {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
