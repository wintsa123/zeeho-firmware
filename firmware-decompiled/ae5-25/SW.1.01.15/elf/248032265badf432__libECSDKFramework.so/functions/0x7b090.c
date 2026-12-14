// 功能：Json::writeString：用给定 StreamWriter::Factory 创建写手，把 Value 序列化写入 ostringstream，随后取回内容作为 std::string 返回。
// 名称：writeString[abi:cxx11]
// 地址：0x7b090
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

Json * __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  undefined1 *__src;
  BuiltStyledStreamWriter *this_00;
  Json *pJVar1;
  Json *pJVar2;
  int iVar3;
  uint uVar4;
  size_t local_128;
  size_t local_124;
  Json *local_120;
  size_t local_11c;
  uint local_118 [4];
  Json *local_108;
  size_t local_104;
  uint local_100 [4];
  code *local_f0 [4];
  uint local_e0;
  undefined1 *local_dc;
  uint local_d8;
  undefined4 local_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  std::ios_base::ios_base((ios_base *)local_b0);
  local_3c = 0;
  local_40 = 0;
  local_3b = 0;
  local_b0[0] = __aeabi_l2f;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_f0[0] = _modf;
  iVar3 = *(int *)(_modf + -0xc);
  *(undefined4 *)((int)local_f0 + iVar3) = _locale;
  std::ios::init((streambuf *)((int)local_f0 + iVar3));
  local_f0[0] = std::_Rb_tree_insert_and_rebalance;
  local_b0[0] = (code *)&CarbitECSDK::IECAccessDevice::typeinfo;
  local_f0[2] = (code *)0x0;
  local_f0[3] = (code *)0x0;
  local_e0 = 0;
  local_f0[1] = __aeabi_uidivmod;
  local_dc = (undefined1 *)0x0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(alStack_d0);
  local_c4 = 0;
  local_c0[0] = 0;
  local_f0[1] = memset;
  local_cc = 0x10;
  local_c8 = local_c0;
  std::ios::init((streambuf *)local_b0);
  this_00 = (BuiltStyledStreamWriter *)(**(code **)(*(int *)param_1 + 8))(param_1);
  if (*(code **)(*(int *)this_00 + 8) == BuiltStyledStreamWriter::write + 1) {
    *(code ***)(this_00 + 4) = local_f0;
    *(undefined4 *)(this_00 + 0x18) = 0;
    this_00[0x94] = (BuiltStyledStreamWriter)((byte)this_00[0x94] & 0xfe | 2);
    **(undefined1 **)(this_00 + 0x14) = 0;
    BuiltStyledStreamWriter::writeCommentBeforeValue(this_00,param_2);
    if (-1 < (int)((uint)(byte)this_00[0x94] << 0x1e)) {
      BuiltStyledStreamWriter::writeIndent(this_00);
    }
    this_00[0x94] = (BuiltStyledStreamWriter)((byte)this_00[0x94] | 2);
    BuiltStyledStreamWriter::writeValue(this_00,param_2);
    BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(this_00,param_2);
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this_00 + 4),*(char **)(this_00 + 0x7c),*(int *)(this_00 + 0x80));
    *(undefined4 *)(this_00 + 4) = 0;
  }
  else {
    (**(code **)(*(int *)this_00 + 8))(this_00,param_2,local_f0);
  }
  __src = local_dc;
  pJVar2 = this + 8;
  *(Json **)this = pJVar2;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Json)0x0;
  if (local_d8 == 0) {
    std::__cxx11::string::_M_assign((string *)this);
    goto LAB_0007b256;
  }
  if (local_e0 < local_d8) {
    local_108 = (Json *)local_100;
    if (local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar4 = local_d8 - (int)local_dc;
    local_128 = uVar4;
    if (uVar4 < 0x10) {
      if (uVar4 == 1) {
        local_100[0] = CONCAT31(local_100[0]._1_3_,*local_dc);
      }
      else if (uVar4 != 0) goto LAB_0007b35c;
    }
    else {
      local_108 = (Json *)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_128);
      local_100[0] = local_128;
LAB_0007b35c:
      memcpy(local_108,__src,uVar4);
    }
    local_108[local_128] = (Json)0x0;
    pJVar1 = *(Json **)this;
    if (local_108 == (Json *)local_100) {
      local_104 = local_128;
      if (local_128 != 0) {
        if (local_128 == 1) {
          *pJVar1 = local_100[0]._0_1_;
          pJVar1 = *(Json **)this;
        }
        else {
          memcpy(pJVar1,(Json *)local_100,local_128);
          pJVar1 = *(Json **)this;
        }
      }
      *(size_t *)(this + 4) = local_104;
      pJVar1[local_104] = (Json)0x0;
    }
    else {
      *(Json **)this = local_108;
      *(size_t *)(this + 4) = local_128;
      if (pJVar2 == pJVar1) {
        *(uint *)(this + 8) = local_100[0];
      }
      else {
        uVar4 = *(uint *)(this + 8);
        *(uint *)(this + 8) = local_100[0];
        if (pJVar1 != (Json *)0x0) {
          local_108 = pJVar1;
          local_100[0] = uVar4;
          goto LAB_0007b246;
        }
      }
      local_108 = (Json *)local_100;
    }
LAB_0007b246:
    local_104 = 0;
    *local_108 = (Json)0x0;
    pJVar2 = local_108;
    if (local_108 == (Json *)local_100) goto LAB_0007b256;
  }
  else {
    local_120 = (Json *)local_118;
    if (local_dc == (undefined1 *)0x0 && local_e0 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar4 = local_e0 - (int)local_dc;
    local_124 = uVar4;
    if (uVar4 < 0x10) {
      if (uVar4 == 1) {
        local_118[0] = CONCAT31(local_118[0]._1_3_,*local_dc);
      }
      else if (uVar4 != 0) goto LAB_0007b378;
    }
    else {
      local_120 = (Json *)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_124);
      local_118[0] = local_124;
LAB_0007b378:
      memcpy(local_120,__src,uVar4);
    }
    local_120[local_124] = (Json)0x0;
    pJVar1 = *(Json **)this;
    if (local_120 == (Json *)local_118) {
      local_11c = local_124;
      if (local_124 != 0) {
        if (local_124 == 1) {
          *pJVar1 = local_118[0]._0_1_;
          pJVar1 = *(Json **)this;
        }
        else {
          memcpy(pJVar1,(Json *)local_118,local_124);
          pJVar1 = *(Json **)this;
        }
      }
      *(size_t *)(this + 4) = local_11c;
      pJVar1[local_11c] = (Json)0x0;
    }
    else {
      *(Json **)this = local_120;
      *(size_t *)(this + 4) = local_124;
      if (pJVar2 == pJVar1) {
        *(uint *)(this + 8) = local_118[0];
      }
      else {
        uVar4 = *(uint *)(this + 8);
        *(uint *)(this + 8) = local_118[0];
        if (pJVar1 != (Json *)0x0) {
          local_120 = pJVar1;
          local_118[0] = uVar4;
          goto LAB_0007b310;
        }
      }
      local_120 = (Json *)local_118;
    }
LAB_0007b310:
    local_11c = 0;
    *local_120 = (Json)0x0;
    pJVar2 = local_120;
    if (local_120 == (Json *)local_118) goto LAB_0007b256;
  }
  operator_delete(pJVar2);
LAB_0007b256:
  (**(code **)(*(int *)this_00 + 4))(this_00);
  local_b0[0] = (code *)&CarbitECSDK::IECAccessDevice::typeinfo;
  local_f0[0] = std::_Rb_tree_insert_and_rebalance;
  local_f0[1] = memset;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_f0[1] = __aeabi_uidivmod;
  std::locale::~locale(alStack_d0);
  local_f0[0] = _modf;
  *(undefined4 *)((int)local_f0 + *(int *)(_modf + -0xc)) = _locale;
  local_b0[0] = __aeabi_l2f;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return this;
}
