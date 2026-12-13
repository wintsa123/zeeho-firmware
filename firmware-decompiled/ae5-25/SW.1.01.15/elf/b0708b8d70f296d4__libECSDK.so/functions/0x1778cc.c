// 功能：Json：解析 FromStream。
// 名称：parseFromStream
// 地址：0x1778cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::parseFromStream(Json::CharReader::Factory const&, std::istream&, Json::Value*,
   std::__cxx11::string*) */

undefined4 Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  string *__dest;
  undefined4 uVar5;
  char *pcVar6;
  bool bVar7;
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
  undefined *local_f0;
  undefined **local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  uint local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [16];
  undefined **local_b0 [28];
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
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_f0 = &DAT_0032842c;
  local_b0[0] = (undefined **)&DAT_00328440;
  std::ios::init((ios *)local_b0,(streambuf *)0x0);
  local_f0 = (undefined *)0x328464;
  local_b0[0] = (undefined **)0x328478;
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  local_ec = &PTR__streambuf_00328858;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0;
  std::locale::locale(alStack_d0);
  local_c4 = 0;
  local_c0[0] = 0;
  local_ec = &PTR__stringbuf_00328388;
  local_cc = 0x10;
  local_c8 = local_c0;
  std::ios::init((ios *)local_b0,(streambuf *)&local_ec);
  std::ostream::operator<<
            ((ostream *)&local_f0,*(streambuf **)(param_2 + *(int *)(*(int *)param_2 + -0xc) + 0x78)
            );
  local_14c = 0;
  local_148[0] = local_148[0] & 0xffffff00;
  local_150 = local_148;
  if (local_d8 == 0) {
    std::__cxx11::string::_M_assign((string *)&local_150,(string *)&local_c8);
  }
  else if (local_e0 < local_d8) {
    local_120 = local_118;
    FUN_001722a0(&local_120,local_dc,local_d8);
    uVar1 = local_148[0];
    puVar2 = local_150;
    if (local_120 == local_118) {
      if (local_11c != 0) {
        if (local_11c == 1) {
          *(undefined1 *)local_150 = (undefined1)local_118[0];
        }
        else {
          memcpy(local_150,local_118,local_11c);
        }
      }
      *(undefined1 *)((int)local_150 + local_11c) = 0;
      local_14c = local_11c;
    }
    else {
      bVar7 = local_150 == local_148;
      local_150 = local_120;
      local_14c = local_11c;
      if ((bVar7) || (local_148[0] = local_118[0], puVar2 == (uint *)0x0)) {
        local_148[0] = local_118[0];
        local_120 = local_118;
      }
      else {
        local_120 = puVar2;
        local_118[0] = uVar1;
      }
    }
    local_11c = 0;
    *(undefined1 *)local_120 = 0;
    puVar2 = local_120;
    if (local_120 != local_118) {
LAB_00177a04:
      operator_delete(puVar2);
    }
  }
  else {
    local_138 = local_130;
    FUN_001722a0(&local_138,local_dc);
    uVar1 = local_148[0];
    puVar2 = local_150;
    if (local_138 == local_130) {
      if (local_134 != 0) {
        if (local_134 == 1) {
          *(undefined1 *)local_150 = (undefined1)local_130[0];
        }
        else {
          memcpy(local_150,local_130,local_134);
        }
      }
      *(undefined1 *)((int)local_150 + local_134) = 0;
      local_14c = local_134;
    }
    else {
      bVar7 = local_150 == local_148;
      local_150 = local_138;
      local_14c = local_134;
      if ((bVar7) || (local_148[0] = local_130[0], puVar2 == (uint *)0x0)) {
        local_148[0] = local_130[0];
        local_138 = local_130;
      }
      else {
        local_138 = puVar2;
        local_130[0] = uVar1;
      }
    }
    local_134 = 0;
    *(undefined1 *)local_138 = 0;
    puVar2 = local_138;
    if (local_138 != local_130) goto LAB_00177a04;
  }
  puVar2 = local_150;
  pcVar6 = (char *)((int)local_150 + local_14c);
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1);
  if (*(code **)(*piVar3 + 8) != OurCharReader::parse) {
    uVar4 = (**(code **)(*piVar3 + 8))(piVar3,puVar2,pcVar6,param_3,param_4);
    goto LAB_00177a96;
  }
  uVar4 = OurReader::parse((OurReader *)(piVar3 + 2),(char *)puVar2,pcVar6,param_3,
                           SUB41(piVar3[1],0));
  if (param_4 == (string *)0x0) goto LAB_00177a96;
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
      uVar5 = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)(param_4 + 8) = local_100[0];
      if (__dest != (string *)0x0) {
        local_108 = __dest;
        local_100[0] = uVar5;
        goto LAB_00177a86;
      }
    }
    local_108 = (string *)local_100;
  }
LAB_00177a86:
  local_104 = 0;
  *local_108 = (string)0x0;
  if (local_108 != (string *)local_100) {
    operator_delete(local_108);
  }
LAB_00177a96:
  (**(code **)(*piVar3 + 4))(piVar3);
  if (local_150 != local_148) {
    operator_delete(local_150);
  }
  local_ec = &PTR__stringbuf_00328388;
  local_b0[0] = (undefined **)0x328478;
  local_f0 = (undefined *)0x328464;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_ec = &PTR__streambuf_00328858;
  std::locale::~locale(alStack_d0);
  local_f0 = &DAT_0032842c;
  local_b0[0] = &PTR__ios_00326190;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return uVar4;
}
