// 功能：BuiltStyledStreamWriter：写入 CommentBeforeValue。
// 名称：writeCommentBeforeValue
// 地址：0x17d568
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeCommentBeforeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char local_31;
  char *local_30;
  int iStack_2c;
  char acStack_28 [20];

  if (*(int *)(this + 0x48) == 0) {
    return;
  }
  iVar1 = Value::hasComment(param_1,0);
  if (iVar1 != 0) {
    if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
      writeIndent(this);
    }
    Value::getComment_abi_cxx11_(&local_30,param_1,0);
    if (iStack_2c != 0) {
      pcVar3 = local_30;
      do {
        pcVar4 = pcVar3 + 1;
        local_31 = *pcVar3;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),&local_31,1);
        pcVar2 = local_30 + iStack_2c;
        if (*pcVar3 == '\n') {
          if (pcVar2 == pcVar3) {
            pcVar2 = pcVar3;
          }
          else if (*pcVar4 == '/') {
            std::__ostream_insert<char,std::char_traits<char>>
                      (*(ostream **)(this + 4),*(char **)(this + 0x14),*(int *)(this + 0x18));
            pcVar2 = local_30 + iStack_2c;
          }
        }
        pcVar3 = pcVar4;
      } while (pcVar4 != pcVar2);
    }
    this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
    if (local_30 != acStack_28) {
      operator_delete(local_30);
    }
  }
  return;
}
