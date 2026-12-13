// 功能：StyledWriter：写入 值。
// 名称：writeValue
// 地址：0x7be2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeValue(StyledWriter *this,Value *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  Value *pVVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  StyledWriter *pSVar5;
  uint uVar6;
  uint uVar7;
  string *psVar8;
  string *psVar9;
  uint uVar10;
  char *local_50;
  string *local_4c;
  string *local_48;
  string *local_40;
  int local_3c;
  uint local_38;
  undefined1 local_34;

  uVar2 = Value::type(param_1);
  switch(uVar2) {
  case 0:
    local_40 = (string *)&local_38;
    local_38 = 0x6c6c756e;
    local_3c = 4;
    local_34 = 0;
    pushValue(this,(string *)&local_40);
    goto LAB_0007be6c;
  case 1:
    Value::asLargestInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1,(string *)&local_40));
    pushValue(this,(string *)&local_40);
    break;
  case 2:
    Value::asLargestUInt();
    valueToString_abi_cxx11_(CONCAT44(extraout_r1_00,(string *)&local_40));
    pushValue(this,(string *)&local_40);
    break;
  case 3:
    Value::asDouble(param_1);
    valueToString_abi_cxx11_((string *)&local_40,0x11,0);
    pushValue(this,(string *)&local_40);
    break;
  case 4:
    iVar3 = Value::getString(param_1,&local_50,(char **)&local_4c);
    if (iVar3 != 0) {
      FUN_00078688((string *)&local_40,local_50,(int)local_4c - (int)local_50,0);
      pushValue(this,(string *)&local_40);
      break;
    }
    local_40 = (string *)&local_38;
    local_38 = local_38 & 0xffffff00;
    local_3c = iVar3;
    pushValue(this,(string *)&local_40);
LAB_0007be6c:
    local_48 = local_40;
    if (local_40 == (string *)&local_38) {
      return;
    }
    goto LAB_0007be72;
  case 5:
    bVar1 = (bool)Value::asBool(param_1);
    valueToString_abi_cxx11_((Json *)&local_40,bVar1);
    pushValue(this,(string *)&local_40);
    break;
  case 6:
    writeArrayValue(this,param_1);
    return;
  case 7:
    Value::getMemberNames_abi_cxx11_();
    if (local_4c == local_48) {
      local_40 = (string *)&local_38;
      local_3c = 2;
      local_38 = CONCAT13(local_38._3_1_,0x7d7b);
      pushValue(this,(string *)&local_40);
    }
    else {
      local_3c = 1;
      local_38 = CONCAT22(local_38._2_2_,0x7b);
      local_40 = (string *)&local_38;
      writeWithIndent(this,(string *)&local_40);
      if (local_40 != (string *)&local_38) {
        operator_delete(local_40);
      }
      indent(this);
      psVar9 = local_4c;
      psVar8 = local_4c + 0x30;
      pVVar4 = (Value *)Value::operator[](param_1,local_4c);
      while( true ) {
        writeCommentBeforeValue(this,pVVar4);
        HintPreloadData(psVar8);
        valueToQuotedString_abi_cxx11_((char *)&local_40);
        writeWithIndent(this,(string *)&local_40);
        if (local_40 != (string *)&local_38) {
          operator_delete(local_40);
        }
        if (0x7fffffffU - *(int *)(this + 0x14) < 3) {
          std::__throw_length_error("basic_string::append");
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_4c)
          ;
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        std::__cxx11::string::_M_append((char *)(this + 0x10),0x88658);
        writeValue(this,pVVar4);
        psVar9 = psVar9 + 0x18;
        if (local_48 == psVar9) break;
        uVar6 = *(uint *)(this + 0x14);
        pSVar5 = *(StyledWriter **)(this + 0x10);
        uVar10 = uVar6 + 1;
        if (pSVar5 == this + 0x18) {
          uVar7 = 0xf;
        }
        else {
          uVar7 = *(uint *)(this + 0x18);
        }
        if (uVar7 < uVar10) {
          std::__cxx11::string::_M_mutate((uint)(this + 0x10),uVar6,(char *)0x0,0);
          pSVar5 = *(StyledWriter **)(this + 0x10);
        }
        pSVar5[uVar6] = (StyledWriter)0x2c;
        *(uint *)(this + 0x14) = uVar10;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar10) = 0;
        writeCommentAfterValueOnSameLine(this,pVVar4);
        psVar8 = psVar8 + 0x18;
        pVVar4 = (Value *)Value::operator[](param_1,psVar9);
      }
      writeCommentAfterValueOnSameLine(this,pVVar4);
      unindent(this);
      local_3c = 1;
      local_38 = CONCAT22(local_38._2_2_,0x7d);
      local_40 = (string *)&local_38;
      writeWithIndent(this,(string *)&local_40);
    }
    if (local_40 != (string *)&local_38) {
      operator_delete(local_40);
    }
    if (local_4c != local_48) {
      psVar8 = local_4c + 8;
      psVar9 = local_4c;
      do {
        while( true ) {
          psVar9 = psVar9 + 0x18;
          if (*(string **)(psVar8 + -8) == psVar8) break;
          operator_delete(*(string **)(psVar8 + -8));
          psVar8 = psVar8 + 0x18;
          if (psVar9 == local_48) goto LAB_0007bedc;
        }
        psVar8 = psVar8 + 0x18;
      } while (local_48 != psVar9);
LAB_0007bedc:
      local_48 = local_4c;
    }
    if (local_48 == (string *)0x0) {
      return;
    }
    goto LAB_0007be72;
  default:
    goto switchD_0007be40_default;
  }
  local_48 = local_40;
  if (local_40 == (string *)&local_38) {
    return;
  }
LAB_0007be72:
  operator_delete(local_48);
switchD_0007be40_default:
  return;
}
