// 功能：Json：解析 FromStream。
// 名称：parseFromStream
// 地址：0x719ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::parseFromStream(Json::CharReader::Factory const&, std::istream&, Json::Value*,
   std::__cxx11::string*) */

undefined4 Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  undefined1 *__src;
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  string *__dest;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  size_t local_158;
  size_t local_154;
  uint *local_150;
  size_t local_14c;
  uint local_148 [4];
  uint *local_138;
  size_t local_134;
  uint local_130 [4];
  uint *local_120;
  size_t local_11c;
  uint local_118 [4];
  string *local_108;
  size_t local_104;
  undefined4 local_100 [4];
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
  iVar5 = *(int *)(_modf + -0xc);
  *(undefined4 *)((ostream *)local_f0 + iVar5) = _locale;
  std::ios::init((streambuf *)((ostream *)local_f0 + iVar5));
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
  std::ostream::operator<<
            ((ostream *)local_f0,*(streambuf **)(param_2 + *(int *)(*(int *)param_2 + -0xc) + 0x78))
  ;
  __src = local_dc;
  local_14c = 0;
  local_148[0] = local_148[0] & 0xffffff00;
  local_150 = local_148;
  if (local_d8 == 0) {
    std::__cxx11::string::_M_assign((string *)&local_150);
  }
  else if (local_e0 < local_d8) {
    local_120 = local_118;
    if (local_dc == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar7 = local_d8 - (int)local_dc;
    local_158 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_118[0] = CONCAT31(local_118[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00071d56;
    }
    else {
      local_120 = (uint *)std::__cxx11::string::_M_create((uint *)&local_120,(uint)&local_158);
      local_118[0] = local_158;
LAB_00071d56:
      memcpy(local_120,__src,uVar7);
    }
    uVar7 = local_148[0];
    puVar1 = local_150;
    *(undefined1 *)((int)local_120 + local_158) = 0;
    if (local_120 == local_118) {
      sVar4 = local_158;
      if (local_158 != 0) {
        local_11c = local_158;
        if (local_158 == 1) {
          *(undefined1 *)local_150 = (undefined1)local_118[0];
          sVar4 = local_11c;
        }
        else {
          memcpy(local_150,local_118,local_158);
          sVar4 = local_11c;
        }
      }
      *(undefined1 *)((int)local_150 + sVar4) = 0;
      local_14c = sVar4;
    }
    else {
      bVar9 = local_150 == local_148;
      local_150 = local_120;
      if ((bVar9) || (local_148[0] = local_118[0], puVar1 == (uint *)0x0)) {
        local_148[0] = local_118[0];
        local_14c = local_158;
        local_120 = local_118;
      }
      else {
        local_120 = puVar1;
        local_118[0] = uVar7;
        local_14c = local_158;
      }
    }
    local_11c = 0;
    *(undefined1 *)local_120 = 0;
    puVar1 = local_120;
    if (local_120 != local_118) goto LAB_00071b5e;
  }
  else {
    local_138 = local_130;
    if (local_dc == (undefined1 *)0x0 && local_e0 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    uVar7 = local_e0 - (int)local_dc;
    local_154 = uVar7;
    if (uVar7 < 0x10) {
      if (uVar7 == 1) {
        local_130[0] = CONCAT31(local_130[0]._1_3_,*local_dc);
      }
      else if (uVar7 != 0) goto LAB_00071d38;
    }
    else {
      local_138 = (uint *)std::__cxx11::string::_M_create((uint *)&local_138,(uint)&local_154);
      local_130[0] = local_154;
LAB_00071d38:
      memcpy(local_138,__src,uVar7);
    }
    uVar7 = local_148[0];
    puVar1 = local_150;
    *(undefined1 *)((int)local_138 + local_154) = 0;
    if (local_138 == local_130) {
      sVar4 = local_154;
      if (local_154 != 0) {
        local_134 = local_154;
        if (local_154 == 1) {
          *(undefined1 *)local_150 = (undefined1)local_130[0];
          sVar4 = local_134;
        }
        else {
          memcpy(local_150,local_130,local_154);
          sVar4 = local_134;
        }
      }
      *(undefined1 *)((int)local_150 + sVar4) = 0;
      local_14c = sVar4;
    }
    else {
      bVar9 = local_150 == local_148;
      local_150 = local_138;
      if ((bVar9) || (local_148[0] = local_130[0], puVar1 == (uint *)0x0)) {
        local_148[0] = local_130[0];
        local_14c = local_154;
        local_138 = local_130;
      }
      else {
        local_138 = puVar1;
        local_130[0] = uVar7;
        local_14c = local_154;
      }
    }
    local_134 = 0;
    *(undefined1 *)local_138 = 0;
    puVar1 = local_138;
    if (local_138 != local_130) {
LAB_00071b5e:
      operator_delete(puVar1);
    }
  }
  puVar1 = local_150;
  pcVar8 = (char *)((int)local_150 + local_14c);
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))();
  if (*(code **)(*piVar2 + 8) != OurCharReader::parse) {
    uVar3 = (**(code **)(*piVar2 + 8))(piVar2,puVar1,pcVar8,param_3,param_4);
    goto LAB_00071bee;
  }
  uVar3 = OurReader::parse((OurReader *)(piVar2 + 2),(char *)puVar1,pcVar8,param_3,
                           SUB41(piVar2[1],0));
  if (param_4 == (string *)0x0) goto LAB_00071bee;
  OurReader::getFormattedErrorMessages_abi_cxx11_();
  __dest = *(string **)param_4;
  if (local_108 == (string *)local_100) {
    if (local_104 != 0) {
      if (local_104 == 1) {
        *__dest = local_100[0]._0_1_;
        __dest = *(string **)param_4;
      }
      else {
        memcpy(__dest,(string *)local_100,local_104);
        __dest = *(string **)param_4;
      }
    }
    *(size_t *)(param_4 + 4) = local_104;
    __dest[local_104] = (string)0x0;
  }
  else {
    if (__dest == param_4 + 8) {
      *(string **)param_4 = local_108;
      *(size_t *)(param_4 + 4) = local_104;
      *(undefined4 *)(param_4 + 8) = local_100[0];
    }
    else {
      *(string **)param_4 = local_108;
      *(size_t *)(param_4 + 4) = local_104;
      uVar6 = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)(param_4 + 8) = local_100[0];
      if (__dest != (string *)0x0) {
        local_108 = __dest;
        local_100[0] = uVar6;
        goto LAB_00071bde;
      }
    }
    local_108 = (string *)local_100;
  }
LAB_00071bde:
  local_104 = 0;
  *local_108 = (string)0x0;
  if (local_108 != (string *)local_100) {
    operator_delete(local_108);
  }
LAB_00071bee:
  (**(code **)(*piVar2 + 4))(piVar2);
  if (local_150 != local_148) {
    operator_delete(local_150);
  }
  local_f0[1] = memset;
  local_b0[0] = (code *)&CarbitECSDK::IECAccessDevice::typeinfo;
  local_f0[0] = std::_Rb_tree_insert_and_rebalance;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_f0[1] = __aeabi_uidivmod;
  std::locale::~locale(alStack_d0);
  local_f0[0] = _modf;
  *(undefined4 *)((int)local_f0 + *(int *)(_modf + -0xc)) = _locale;
  local_b0[0] = __aeabi_l2f;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return uVar3;
}
