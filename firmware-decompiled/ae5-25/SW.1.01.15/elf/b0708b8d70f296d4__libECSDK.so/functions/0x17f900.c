// 功能：BuiltStyledStreamWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x17f900
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeArrayValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeArrayValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  int iVar2;
  ostream *poVar3;
  Value *pVVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar1 = Value::size(param_1);
  if (iVar1 == 0) {
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002c9a24,&DAT_002c9a26);
    pushValue(this,(string *)local_40);
  }
  else {
    if ((*(int *)(this + 0x48) != 2) && (iVar2 = isMultineArray(this,param_1), iVar2 == 0)) {
      if (iVar1 != (*(int *)(this + 0xc) - *(int *)(this + 8) >> 3) * -0x55555555) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x3ed,
                      "void Json::BuiltStyledStreamWriter::writeArrayValue(const Json::Value&)");
      }
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),"[",1);
      if (*(int *)(this + 0x34) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4)," ",1);
      }
      iVar2 = 0;
      iVar8 = 0;
      while( true ) {
        iVar8 = iVar8 + 1;
        std::__ostream_insert<char,std::char_traits<char>>
                  (*(ostream **)(this + 4),*(char **)(*(int *)(this + 8) + iVar2),
                   *(int *)(*(int *)(this + 8) + iVar2 + 4));
        poVar3 = *(ostream **)(this + 4);
        if (iVar1 == iVar8) break;
        iVar6 = 1;
        pcVar5 = ",";
        if (*(int *)(this + 0x34) != 0) {
          iVar6 = 2;
          pcVar5 = ", ";
        }
        iVar2 = iVar2 + 0x18;
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,pcVar5,iVar6);
      }
      if (*(int *)(this + 0x34) != 0) {
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," ",1);
        poVar3 = *(ostream **)(this + 4);
      }
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"]",1);
      return;
    }
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002ca838,&DAT_002ca839);
    writeWithIndent(this,(string *)local_40);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    indent(this);
    uVar7 = 0;
    iVar8 = *(int *)(this + 8);
    iVar2 = *(int *)(this + 0xc);
    while( true ) {
      pVVar4 = (Value *)Value::operator[](param_1,uVar7);
      writeCommentBeforeValue(this,pVVar4);
      if (iVar2 == iVar8) {
        if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
          writeIndent(this);
        }
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 2);
        writeValue(this,pVVar4);
        this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
      }
      else {
        writeWithIndent(this,(string *)(*(int *)(this + 8) + uVar7 * 0x18));
      }
      if (iVar1 == uVar7 + 1) break;
      uVar7 = uVar7 + 1;
      std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),",",1);
      writeCommentAfterValueOnSameLine(this,pVVar4);
    }
    writeCommentAfterValueOnSameLine(this,pVVar4);
    unindent(this);
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002d01ac,&DAT_002d01ad);
    writeWithIndent(this,(string *)local_40);
  }
  if (local_40[0] == auStack_38) {
    return;
  }
  operator_delete(local_40[0]);
  return;
}
