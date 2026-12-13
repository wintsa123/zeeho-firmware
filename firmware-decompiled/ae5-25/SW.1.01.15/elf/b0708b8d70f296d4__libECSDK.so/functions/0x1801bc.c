// 功能：StyledWriter：写入 值。
// 名称：writeValue
// 地址：0x1801bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Value *pVVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  StyledWriter *pSVar6;
  uint uVar7;
  string *psVar8;
  string *psVar9;
  uint uVar10;
  undefined4 extraout_s1;
  char *local_50;
  string *local_4c;
  string *local_48;
  string *local_40 [2];
  string asStack_38 [20];

  uVar3 = Value::type(param_1);
  switch(uVar3) {
  case 0:
    local_40[0] = asStack_38;
    FUN_0017cab8((string *)local_40,"null","");
    pushValue(this,(string *)local_40);
    goto LAB_001801f6;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,(string *)local_40));
    pushValue(this,(string *)local_40);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,(string *)local_40));
    pushValue(this,(string *)local_40);
    break;
  case 3:
    uVar3 = Value::asDouble(param_1);
    valueToString_abi_cxx11_((double)CONCAT44(extraout_s1,uVar3));
    pushValue(this,(string *)local_40);
    break;
  case 4:
    iVar4 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar4 != 0) {
      FUN_0017e6d8((string *)local_40,local_50,(int)local_4c - (int)local_50);
      pushValue(this,(string *)local_40);
      break;
    }
    local_40[0] = asStack_38;
    FUN_0017cab8((string *)local_40,"");
    pushValue(this,(string *)local_40);
LAB_001801f6:
    local_48 = local_40[0];
    if (local_40[0] == asStack_38) {
      return;
    }
    goto LAB_001801fc;
  case 5:
    bVar2 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)local_40,bVar2);
    pushValue(this,(string *)local_40);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_4c == local_48) {
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,&DAT_002c9a4c,&DAT_002c9a4e);
      pushValue(this,(string *)local_40);
    }
    else {
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,&DAT_002c9a50,&DAT_002c9a51);
      writeWithIndent(this,(string *)local_40);
      if (local_40[0] != asStack_38) {
        operator_delete(local_40[0]);
      }
      indent(this);
      psVar9 = local_4c;
      while( true ) {
        pVVar5 = (Value *)Value::operator[](param_1,psVar9);
        writeCommentBeforeValue(this,pVVar5);
        valueToQuotedString_abi_cxx11_((Json *)local_40,*(char **)psVar9);
        writeWithIndent(this,(string *)local_40);
        if (local_40[0] != asStack_38) {
          operator_delete(local_40[0]);
        }
        if (0x7fffffffU - *(int *)(this + 0x14) < 3) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        std::__cxx11::string::_M_append((string *)(this + 0x10)," : ",3);
        writeValue(this,pVVar5);
        psVar9 = psVar9 + 0x18;
        if (local_48 == psVar9) break;
        pSVar6 = *(StyledWriter **)(this + 0x10);
        uVar10 = *(uint *)(this + 0x14);
        if (pSVar6 == this + 0x18) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = *(uint *)(this + 0x18);
        }
        uVar1 = uVar10 + 1;
        if (uVar7 < uVar1) {
          std::__cxx11::string::_M_mutate((string *)(this + 0x10),uVar10,0,(char *)0x0,1);
          pSVar6 = *(StyledWriter **)(this + 0x10);
        }
        pSVar6[uVar10] = (StyledWriter)0x2c;
        *(uint *)(this + 0x14) = uVar1;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar1) = 0;
        writeCommentAfterValueOnSameLine(this,pVVar5);
      }
      writeCommentAfterValueOnSameLine(this,pVVar5);
      unindent(this);
      local_40[0] = asStack_38;
      FUN_0017cab8((string *)local_40,"}","");
      writeWithIndent(this,(string *)local_40);
    }
    if (local_40[0] != asStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_4c != local_48) {
      psVar8 = local_4c + 8;
      psVar9 = local_4c;
      do {
        if (psVar8 != *(string **)(psVar8 + -8)) {
          operator_delete(*(string **)(psVar8 + -8));
        }
        psVar9 = psVar9 + 0x18;
        psVar8 = psVar8 + 0x18;
      } while (local_48 != psVar9);
      local_48 = local_4c;
    }
    if (local_48 == (string *)0x0) {
      return;
    }
    goto LAB_001801fc;
  default:
    goto switchD_001801d0_default;
  }
  local_48 = local_40[0];
  if (local_40[0] == asStack_38) {
    return;
  }
LAB_001801fc:
  operator_delete(local_48);
switchD_001801d0_default:
  return;
}
