// 功能：Json::operator>>(istream&, Value&)：用 CharReaderBuilder 的 parseFromStream 解析输入流到 Value，失败时以错误消息抛出 RuntimeError，成功返回输入流引用。
// 名称：operator>>
// 地址：0x71e78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2)

{
  int iVar1;
  undefined1 *local_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  CharReaderBuilder aCStack_38 [32];

  CharReaderBuilder::CharReaderBuilder(aCStack_38);
  uStack_4c = 0;
  local_48[0] = 0;
  local_50 = local_48;
  iVar1 = parseFromStream((Factory *)aCStack_38,param_1,param_2,(string *)&local_50);
  if (iVar1 == 0) {
    throwRuntimeError((string *)&local_50);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    CharReaderBuilder::~CharReaderBuilder(aCStack_38);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  CharReaderBuilder::~CharReaderBuilder(aCStack_38);
  return param_1;
}
