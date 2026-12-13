// 功能：StyledStreamWriter：写入 CommentBeforeValue。
// 名称：writeCommentBeforeValue
// 地址：0x79604
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentBeforeValue(StyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char local_29;
  char *local_28;
  int iStack_24;
  char acStack_20 [16];

  iVar1 = Value::hasComment(param_1,0);
  if (iVar1 != 0) {
    if (-1 < (int)((uint)(byte)this[0x44] << 0x1e)) {
      writeIndent(this);
    }
    Value::getComment_abi_cxx11_((Value *)&local_28,param_1,0);
    if (iStack_24 != 0) {
      poVar2 = *(ostream **)(this + 0xc);
      pcVar5 = local_28;
LAB_00079636:
      pcVar4 = pcVar5 + 1;
      local_29 = *pcVar5;
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,&local_29,1);
      pcVar3 = local_28 + iStack_24;
      if (*pcVar5 != '\n') goto LAB_00079654;
      if (pcVar4 != pcVar3) goto code_r0x0007967a;
    }
LAB_0007965c:
    this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
    if (local_28 != acStack_20) {
      operator_delete(local_28);
    }
  }
  return;
code_r0x0007967a:
  poVar2 = *(ostream **)(this + 0xc);
  pcVar5 = pcVar4;
  if (*pcVar4 == '/') {
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,*(char **)(this + 0x10),*(int *)(this + 0x14));
    pcVar3 = local_28 + iStack_24;
LAB_00079654:
    if (pcVar4 != pcVar3) {
      poVar2 = *(ostream **)(this + 0xc);
      pcVar5 = pcVar4;
      goto LAB_00079636;
    }
    goto LAB_0007965c;
  }
  goto LAB_00079636;
}
