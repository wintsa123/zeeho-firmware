// 功能：功能未能确认；可见对 CharReaderBuilder::CharReaderBuilder、parseFromStream 的调用。
// 名称：operator>>
// 地址：0x177c58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::istream&, Json::Value&) */

istream * Json::operator>>(istream *param_1,Value *param_2)

{
  int iVar1;
  char *local_50;
  undefined4 uStack_4c;
  char local_48 [16];
  CharReaderBuilder aCStack_38 [32];

  CharReaderBuilder::CharReaderBuilder(aCStack_38);
  uStack_4c = 0;
  local_48[0] = '\0';
  local_50 = local_48;
  iVar1 = parseFromStream((Factory *)aCStack_38,param_1,param_2,(string *)&local_50);
  if (iVar1 == 0) {
    fprintf(stderr,"Error from reader: %s",local_50);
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
