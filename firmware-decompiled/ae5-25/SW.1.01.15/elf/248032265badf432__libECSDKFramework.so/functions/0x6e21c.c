// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// 名称：decodeDouble
// 地址：0x6e21c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::OurReader::decodeDouble(Json::OurReader::Token&, Json::Value&) */

undefined4 __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1,Value *param_2)

{
  code **__src;
  istream *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  code **local_158;
  code *local_154;
  code *local_150 [4];
  undefined4 **local_140;
  undefined4 *local_13c;
  undefined4 *local_138 [4];
  code *local_128;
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
  code *local_f4 [9];
  locale alStack_d0 [4];
  undefined4 local_cc;
  code **local_c8;
  code *local_c4;
  code *local_c0 [4];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  puVar5 = *(undefined1 **)(param_1 + 4);
  local_158 = local_150;
  if (puVar5 == (undefined1 *)0x0 && *(int *)(param_1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  pcVar3 = (code *)(*(int *)(param_1 + 8) - (int)puVar5);
  local_f4[0] = pcVar3;
  if (pcVar3 < (code *)0x10) {
    if (pcVar3 == (code *)0x1) {
      local_150[0] = (code *)CONCAT31(local_150[0]._1_3_,*puVar5);
    }
    else if (pcVar3 != (code *)0x0) goto LAB_0006e56a;
  }
  else {
    local_158 = (code **)std::__cxx11::string::_M_create((uint *)&local_158,(uint)local_f4);
    local_150[0] = local_f4[0];
LAB_0006e56a:
    memcpy(local_158,puVar5,(size_t)pcVar3);
  }
  local_154 = local_f4[0];
  *(code *)((int)local_158 + (int)local_f4[0]) = (code)0x0;
  std::ios_base::ios_base((ios_base *)local_b0);
  pcVar3 = ___cxa_guard_abort;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = __aeabi_l2f;
  local_3b = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_f4[0] = ___cxa_guard_abort;
  *(undefined4 *)((istringstream *)local_f4 + *(int *)(___cxa_guard_abort + -0xc)) =
       ___throw_bad_alloc;
  local_f4[1] = (code *)0x0;
  std::ios::init((streambuf *)((istringstream *)local_f4 + *(int *)(pcVar3 + -0xc)));
  local_f4[0] = std::ios_base::~ios_base;
  local_b0[0] = std::__throw_logic_error;
  local_f4[3] = (code *)0x0;
  local_f4[4] = (code *)0x0;
  local_f4[5] = (code *)0x0;
  local_f4[2] = __aeabi_uidivmod;
  local_f4[6] = (code *)0x0;
  local_f4[7] = (code *)0x0;
  local_f4[8] = (code *)0x0;
  std::locale::locale(alStack_d0);
  pcVar3 = local_154;
  __src = local_158;
  local_cc = 0;
  local_f4[2] = memset;
  local_c8 = local_c0;
  if (local_158 == (code **)0x0 && local_154 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_128 = local_154;
  if (local_154 < (code *)0x10) {
    if (local_154 == (code *)0x1) {
      local_c0[0] = (code *)CONCAT31(local_c0[0]._1_3_,*(undefined1 *)local_158);
    }
    else if (local_154 != (code *)0x0) goto LAB_0006e586;
  }
  else {
    local_c8 = (code **)std::__cxx11::string::_M_create((uint *)&local_c8,(uint)&local_128);
    local_c0[0] = local_128;
LAB_0006e586:
    memcpy(local_c8,__src,(size_t)pcVar3);
  }
  *(code *)((int)local_c8 + (int)local_128) = (code)0x0;
  local_cc = 8;
  local_c4 = local_128;
  std::__cxx11::stringbuf::_M_sync((char *)(local_f4 + 2),(uint)local_c8,0);
  std::ios::init((streambuf *)local_b0);
  piVar1 = std::istream::_M_extract<double>((double *)local_f4);
  if ((*(uint *)(piVar1 + *(int *)(*(int *)piVar1 + -0xc) + 0x14) & 5) == 0) {
    Value::Value((Value *)&local_110,0.0);
    Value::operator=(param_2,(Value *)&local_110);
    uVar2 = 1;
    Value::~Value((Value *)&local_110);
    goto LAB_0006e4b0;
  }
  puVar5 = *(undefined1 **)(param_1 + 4);
  local_140 = local_138;
  if (*(int *)(param_1 + 8) != 0 && puVar5 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 8) - (int)puVar5);
  local_110 = puVar4;
  if (puVar4 < (undefined4 *)0x10) {
    if (puVar4 == (undefined4 *)0x1) {
      local_138[0] = (undefined4 *)CONCAT31(local_138[0]._1_3_,*puVar5);
    }
    else if (puVar4 != (undefined4 *)0x0) goto LAB_0006e5bc;
  }
  else {
    local_140 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_140,(uint)&local_110);
    local_138[0] = local_110;
LAB_0006e5bc:
    memcpy(local_140,puVar5,(size_t)puVar4);
  }
  local_13c = local_110;
  *(undefined1 *)((int)local_140 + (int)local_110) = 0;
  puVar4 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_140,0,(char *)0x0,0x87788);
  pcVar3 = (code *)(puVar4 + 2);
  local_128 = (code *)*puVar4;
  if (local_128 == pcVar3) {
    uStack_11c = puVar4[3];
    uStack_118 = puVar4[4];
    uStack_114 = puVar4[5];
    local_120 = *(undefined4 *)pcVar3;
    local_128 = (code *)&local_120;
  }
  else {
    local_120 = puVar4[2];
  }
  local_124 = puVar4[1];
  *puVar4 = pcVar3;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (0x7fffffffU - local_124 < 0x12) {
    std::__throw_length_error("basic_string::append");
    if (local_128 != (code *)&local_120) {
      operator_delete(local_128);
    }
    if (local_140 != local_138) {
      operator_delete(local_140);
    }
    std::__cxx11::istringstream::~istringstream((istringstream *)local_f4);
    if (local_158 != local_150) {
      operator_delete(local_158);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_128,0x8778c);
  puVar6 = puVar4 + 2;
  local_110 = (undefined4 *)*puVar4;
  if (local_110 == puVar6) {
    local_108 = *puVar6;
    uStack_104 = puVar4[3];
    uStack_100 = puVar4[4];
    uStack_fc = puVar4[5];
    local_110 = &local_108;
  }
  else {
    local_108 = puVar4[2];
  }
  local_10c = puVar4[1];
  *puVar4 = puVar6;
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  uVar2 = addError(this,(string *)&local_110,param_1,(char *)0x0);
  if (local_110 != &local_108) {
    operator_delete(local_110);
  }
  if (local_128 != (code *)&local_120) {
    operator_delete(local_128);
  }
  if (local_140 != local_138) {
    operator_delete(local_140);
  }
LAB_0006e4b0:
  local_f4[2] = memset;
  local_b0[0] = std::__throw_logic_error;
  local_f4[0] = std::ios_base::~ios_base;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_f4[2] = __aeabi_uidivmod;
  std::locale::~locale(alStack_d0);
  local_f4[0] = ___cxa_guard_abort;
  *(undefined4 *)((int)local_f4 + *(int *)(___cxa_guard_abort + -0xc)) = ___throw_bad_alloc;
  local_f4[1] = (code *)0x0;
  local_b0[0] = __aeabi_l2f;
  std::ios_base::~ios_base((ios_base *)local_b0);
  if (local_158 != local_150) {
    operator_delete(local_158);
  }
  return uVar2;
}
