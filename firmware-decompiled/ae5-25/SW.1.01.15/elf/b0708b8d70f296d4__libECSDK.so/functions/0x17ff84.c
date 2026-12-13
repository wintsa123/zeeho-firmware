// 功能：StyledWriter：写入 ArrayValue。
// 名称：writeArrayValue
// 地址：0x17ff84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeArrayValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeArrayValue(StyledWriter *this,Value *param_1)

{
  int iVar1;
  int iVar2;
  Value *pVVar3;
  uint uVar4;
  StyledWriter *pSVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  string *this_00;
  undefined1 *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  iVar1 = Value::size(param_1);
  if (iVar1 == 0) {
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002c9a24,&DAT_002c9a26);
    pushValue(this,(string *)local_40);
  }
  else {
    iVar2 = isMultineArray(this,param_1);
    if (iVar2 == 0) {
      if (iVar1 != (*(int *)(this + 8) - *(int *)(this + 4) >> 3) * -0x55555555) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("childValues_.size() == size","src/json_writer.cpp",0x1f9,
                      "void Json::StyledWriter::writeArrayValue(const Json::Value&)");
      }
      this_00 = (string *)(this + 0x10);
      if (1 < 0x7fffffffU - *(int *)(this + 0x14)) {
        std::__cxx11::string::_M_append(this_00,"[ ",2);
        iVar2 = 0;
        iVar8 = 0;
        while( true ) {
          iVar8 = iVar8 + 1;
          std::__cxx11::string::_M_append
                    (this_00,*(char **)(*(int *)(this + 4) + iVar2),
                     *(uint *)(*(int *)(this + 4) + iVar2 + 4));
          if (iVar1 == iVar8) break;
          if (0x7fffffffU - *(int *)(this + 0x14) < 2) goto LAB_00180160;
          iVar2 = iVar2 + 0x18;
          std::__cxx11::string::_M_append(this_00,", ",2);
        }
        if (1 < 0x7fffffffU - *(int *)(this + 0x14)) {
          std::__cxx11::string::_M_append(this_00," ]",2);
          return;
        }
      }
LAB_00180160:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    local_40[0] = auStack_38;
    FUN_0017cab8((string *)local_40,&DAT_002ca838,&DAT_002ca839);
    writeWithIndent(this,(string *)local_40);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    uVar6 = 0;
    indent(this);
    iVar8 = *(int *)(this + 4);
    iVar2 = *(int *)(this + 8);
    while( true ) {
      local_44 = auStack_38;
      pVVar3 = (Value *)Value::operator[](param_1,uVar6);
      writeCommentBeforeValue(this,pVVar3);
      if (iVar2 == iVar8) {
        writeIndent(this);
        writeValue(this,pVVar3);
      }
      else {
        writeWithIndent(this,(string *)(*(int *)(this + 4) + uVar6 * 0x18));
      }
      if (iVar1 == uVar6 + 1) break;
      uVar6 = uVar6 + 1;
      pSVar5 = *(StyledWriter **)(this + 0x10);
      uVar7 = *(uint *)(this + 0x14);
      uVar9 = uVar7 + 1;
      if (pSVar5 == this + 0x18) {
        uVar4 = 0xf;
      }
      else {
        uVar4 = *(uint *)(this + 0x18);
      }
      if (uVar4 < uVar9) {
        std::__cxx11::string::_M_mutate((string *)(this + 0x10),uVar7,0,(char *)0x0,1);
        pSVar5 = *(StyledWriter **)(this + 0x10);
      }
      pSVar5[uVar7] = (StyledWriter)0x2c;
      *(uint *)(this + 0x14) = uVar9;
      *(undefined1 *)(*(int *)(this + 0x10) + uVar9) = 0;
      writeCommentAfterValueOnSameLine(this,pVVar3);
    }
    writeCommentAfterValueOnSameLine(this,pVVar3);
    unindent(this);
    local_40[0] = local_44;
    FUN_0017cab8((string *)local_40,&DAT_002d01ac,&DAT_002d01ad);
    writeWithIndent(this,(string *)local_40);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  return;
}
