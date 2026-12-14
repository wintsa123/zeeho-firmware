// 功能：实现 decodeDouble：解析输入并执行相应处理流程；调用 Json::Reader::decodeDouble、FUN_001722a0、std::ios_base::ios_base、std::ios::init、std::locale::locale，使用字符串 "\'"，并访问全局量 DAT_003283ec，根据条件分支处理。
// 名称：decodeDouble
// 地址：0x17436c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

undefined4 __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

{
  istream *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined1 *local_158;
  int local_154;
  undefined1 auStack_150 [16];
  undefined1 *local_140 [2];
  undefined1 auStack_138 [16];
  undefined4 *local_128;
  int local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 *local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  int local_f4 [2];
  undefined **local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  locale alStack_d0 [4];
  undefined4 local_cc;
  char *local_c8 [2];
  char acStack_c0 [16];
  undefined **local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_160 = 0;
  uStack_15c = 0;
  local_158 = auStack_150;
  FUN_001722a0(&local_158,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  std::ios_base::ios_base((ios_base *)local_b0);
  iVar4 = DAT_003283ec;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = &PTR__ios_00326190;
  local_3b = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_f4[0] = DAT_003283ec;
  *(undefined4 **)((int)local_f4 + *(int *)(DAT_003283ec + -0xc)) = &DAT_003283e0;
  local_f4[1] = 0;
  std::ios::init((ios *)((istream *)local_f4 + *(int *)(iVar4 + -0xc)),(streambuf *)0x0);
  local_f4[0] = 0x328404;
  local_b0[0] = (undefined **)0x328418;
  local_e8 = 0;
  uStack_e4 = 0;
  local_e0 = 0;
  local_ec = &PTR__streambuf_00328858;
  local_dc = 0;
  uStack_d8 = 0;
  local_d4 = 0;
  std::locale::locale(alStack_d0);
  local_cc = 0;
  local_ec = &PTR__stringbuf_00328388;
  local_c8[0] = acStack_c0;
  FUN_001722a0(local_c8,local_158,local_158 + local_154);
  local_cc = 8;
  std::__cxx11::stringbuf::_M_sync((stringbuf *)&local_ec,local_c8[0],0,0);
  std::ios::init((ios *)local_b0,(streambuf *)&local_ec);
  piVar1 = std::istream::_M_extract<double>((istream *)local_f4,(double *)&local_160);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) == 0) {
    Value::Value((Value *)&local_110,(double)CONCAT44(uStack_15c,local_160));
    Value::operator=(param_2,(Value *)&local_110);
    uVar3 = 1;
    Value::~Value((Value *)&local_110);
  }
  else {
    local_140[0] = auStack_138;
    FUN_001722a0((string *)local_140,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_140,0,0,"\'",1);
    puVar5 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar5) {
      uStack_11c = puVar2[3];
      uStack_118 = puVar2[4];
      uStack_114 = puVar2[5];
      local_120 = *puVar5;
      local_128 = &local_120;
    }
    else {
      local_120 = puVar2[2];
      local_128 = (undefined4 *)*puVar2;
    }
    local_124 = puVar2[1];
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar5;
    puVar2[1] = 0;
    if (0x7fffffffU - local_124 < 0x12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)
             std::__cxx11::string::_M_append((string *)&local_128,"\' is not a number.",0x12);
    puVar5 = puVar2 + 2;
    local_110 = (undefined4 *)*puVar2;
    if (local_110 == puVar5) {
      local_108 = *puVar5;
      uStack_104 = puVar2[3];
      uStack_100 = puVar2[4];
      uStack_fc = puVar2[5];
      local_110 = &local_108;
    }
    else {
      local_108 = puVar2[2];
    }
    local_10c = puVar2[1];
    *puVar2 = puVar5;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    uVar3 = addError(this,(string *)&local_110,param_1,(char *)0x0);
    if (local_110 != &local_108) {
      operator_delete(local_110);
    }
    if (local_128 != &local_120) {
      operator_delete(local_128);
    }
    if (local_140[0] != auStack_138) {
      operator_delete(local_140[0]);
    }
    iVar4 = DAT_003283ec;
  }
  local_ec = &PTR__stringbuf_00328388;
  local_b0[0] = (undefined **)0x328418;
  local_f4[0] = 0x328404;
  if (local_c8[0] != acStack_c0) {
    operator_delete(local_c8[0]);
  }
  local_ec = &PTR__streambuf_00328858;
  std::locale::~locale(alStack_d0);
  local_f4[0] = iVar4;
  *(undefined4 **)((int)local_f4 + *(int *)(iVar4 + -0xc)) = &DAT_003283e0;
  local_f4[1] = 0;
  local_b0[0] = &PTR__ios_00326190;
  std::ios_base::~ios_base((ios_base *)local_b0);
  if (local_158 != auStack_150) {
    operator_delete(local_158);
  }
  return uVar3;
}
