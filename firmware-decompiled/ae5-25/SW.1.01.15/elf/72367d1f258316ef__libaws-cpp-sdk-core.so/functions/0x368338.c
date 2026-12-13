// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：GetNameForError
// 地址：0x368338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamErrorsMapper::GetNameForError(Aws::Utils::Event::EventStreamErrors)
    */

char * Aws::Utils::Event::EventStreamErrorsMapper::GetNameForError(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    return "EventStreamNoError";
  }
  if (((param_1 < 0) || (0x1007 < param_1)) || (param_1 < 0x1000)) {
switchD_00368370_default:
    pcVar1 = "EventStreamUnknownError";
  }
  else {
    switch(param_1) {
    case 0x1000:
      pcVar1 = "EventStreamBufferLengthMismatch";
      break;
    case 0x1001:
      pcVar1 = "EventStreamInsufficientBufferLen";
      break;
    case 0x1002:
      pcVar1 = "EventStreamMessageFieldSizeExceeded";
      break;
    case 0x1003:
      pcVar1 = "EventStreamPreludeChecksumFailure";
      break;
    case 0x1004:
      pcVar1 = "EventStreamMessageChecksumFailure";
      break;
    case 0x1005:
      pcVar1 = "EventStreamMessageInvalidHeadersLen";
      break;
    case 0x1006:
      pcVar1 = "EventStreamMessageUnknownHeaderType";
      break;
    case 0x1007:
      pcVar1 = "EventStreamMessageParserIllegalState";
      break;
    default:
      goto switchD_00368370_default;
    }
  }
  return pcVar1;
}
