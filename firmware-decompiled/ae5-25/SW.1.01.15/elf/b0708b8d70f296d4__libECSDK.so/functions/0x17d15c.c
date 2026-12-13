// 功能：StyledWriter：写入 CommentAfterValueOnSameLine。
// 名称：writeCommentAfterValueOnSameLine
// 地址：0x17d15c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  string *this_00;
  char *pcVar3;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  char *local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = Value::hasComment(param_1,1);
  if (iVar1 != 0) {
    Value::getComment_abi_cxx11_((string *)local_50,param_1,1);
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_50,0,0," ",1);
    pcVar3 = (char *)(puVar2 + 2);
    local_38 = (char *)*puVar2;
    if (local_38 == pcVar3) {
      local_30 = *(undefined4 *)pcVar3;
      uStack_2c = puVar2[3];
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
      local_38 = (char *)&local_30;
    }
    else {
      local_30 = puVar2[2];
    }
    local_34 = puVar2[1];
    *puVar2 = pcVar3;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::__cxx11::string::_M_append((string *)(this + 0x10),local_38,local_34);
    if (local_38 != (char *)&local_30) {
      operator_delete(local_38);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  iVar1 = Value::hasComment(param_1,2);
  if (iVar1 == 0) {
    return;
  }
  this_00 = (string *)(this + 0x10);
  if (*(int *)(this + 0x14) != 0x7fffffff) {
    std::__cxx11::string::_M_append(this_00,"\n",1);
    Value::getComment_abi_cxx11_(&local_38,param_1,2);
    std::__cxx11::string::_M_append(this_00,local_38,local_34);
    if (local_38 != (char *)&local_30) {
      operator_delete(local_38);
    }
    if (*(int *)(this + 0x14) != 0x7fffffff) {
      std::__cxx11::string::_M_append(this_00,"\n",1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
