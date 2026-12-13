// 功能：BuiltStyledStreamWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x7a77c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeArrayValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  uint uVar1;
  int iVar2;
  Value *pVVar3;
  ostream *poVar4;
  string *psVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined2 *local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined1 local_36;

  uVar1 = Value::size(param_1);
  if (uVar1 == 0) {
    local_40 = &local_38;
    local_36 = 0;
    local_38 = 0x5d5b;
    local_3c = 2;
    pushValue(this,(string *)&local_40);
  }
  else {
    if ((*(int *)(this + 0x48) != 2) && (iVar2 = isMultilineArray(this,param_1), iVar2 == 0)) {
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),"[",1);
      if (*(int *)(this + 0x34) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4)," ",1);
      }
      iVar2 = 0;
      uVar8 = 0;
      while( true ) {
        uVar8 = uVar8 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 4),*(char **)(*(int *)(this + 8) + iVar2),
                   *(int *)(*(int *)(this + 8) + iVar2 + 4));
        poVar4 = *(ostream **)(this + 4);
        if (uVar1 == uVar8) break;
        iVar7 = 1;
        pcVar6 = ",";
        if (*(int *)(this + 0x34) != 0) {
          iVar7 = 2;
          pcVar6 = ", ";
        }
        iVar2 = iVar2 + 0x18;
        std::__ostream_insert<char,std::char_traits<char>>(poVar4,pcVar6,iVar7);
      }
      if (*(int *)(this + 0x34) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(poVar4," ",1);
        poVar4 = *(ostream **)(this + 4);
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar4,"]",1);
      return;
    }
    local_3c = 1;
    local_38 = 0x5b;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    indent(this);
    if (*(int *)(this + 0xc) == *(int *)(this + 8)) {
      uVar8 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar8);
        writeCommentBeforeValue(this,pVVar3);
        if ((int)((uint)(byte)this[0x94] << 0x1e) < 0) {
          this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 2);
          writeValue(this,pVVar3);
          this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
        }
        else {
          writeIndent(this);
          this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 2);
          writeValue(this,pVVar3);
          this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
        }
        if (uVar8 + 1 == uVar1) break;
        uVar8 = uVar8 + 1;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    else {
      iVar2 = 0;
      uVar8 = 0;
      while( true ) {
        pVVar3 = (Value *)Value::operator[](param_1,uVar8);
        uVar8 = uVar8 + 1;
        writeCommentBeforeValue(this,pVVar3);
        psVar5 = (string *)(*(int *)(this + 8) + iVar2);
        iVar2 = iVar2 + 0x18;
        writeWithIndent(this,psVar5);
        if (uVar1 == uVar8) break;
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),",",1);
        writeCommentAfterValueOnSameLine(this,pVVar3);
      }
    }
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_3c = 1;
    local_38 = 0x5d;
    local_40 = &local_38;
    writeWithIndent(this,(string *)&local_40);
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  return;
}
