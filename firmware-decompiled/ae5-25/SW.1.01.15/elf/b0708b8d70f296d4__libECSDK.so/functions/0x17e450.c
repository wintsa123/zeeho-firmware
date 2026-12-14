// 功能：实现 writeString[abi:cxx11]：设置、写入或发送数据；调用 Json::writeString_abi_cxx11_、std::ios_base::ios_base、std::ios::init、std::locale::locale、std::__cxx11::string::_M_assign，操作全局量 DAT_0032842c、DAT_00328440，根据条件分支处理，读写参数对象字段。
// 名称：writeString[abi:cxx11]
// 地址：0x17e450
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::writeString[abi:cxx11](Json::StreamWriter::Factory const&, Json::Value const&) */

Json * __thiscall Json::writeString_abi_cxx11_(Json *this,Factory *param_1,Value *param_2)

{
  int *piVar1;
  Json *pJVar2;
  undefined4 uVar3;
  Json *pJVar4;
  Json *local_120;
  size_t local_11c;
  undefined4 local_118 [4];
  Json *local_108;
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
  local_f0 = std::__cxx11::ostringstream::vtable + 0xc;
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
  local_cc = 0x10;
  local_ec = &PTR__stringbuf_00328388;
  local_c8 = local_c0;
  std::ios::init((ios *)local_b0,(streambuf *)&local_ec);
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1);
  (**(code **)(*piVar1 + 8))(piVar1,param_2,&local_f0);
  pJVar4 = this + 8;
  this[8] = (Json)0x0;
  *(Json **)this = pJVar4;
  *(undefined4 *)(this + 4) = 0;
  if (local_d8 == 0) {
    std::__cxx11::string::_M_assign((string *)this,(string *)&local_c8);
    goto LAB_0017e586;
  }
  if (local_e0 < local_d8) {
    local_108 = (Json *)local_100;
    FUN_0017cab8(&local_108,local_dc,local_d8);
    pJVar2 = *(Json **)this;
    if (local_108 == (Json *)local_100) {
      if (local_104 != 0) {
        if (local_104 == 1) {
          *pJVar2 = local_100[0]._0_1_;
          pJVar2 = *(Json **)this;
        }
        else {
          memcpy(pJVar2,(Json *)local_100,local_104);
          pJVar2 = *(Json **)this;
        }
      }
      *(size_t *)(this + 4) = local_104;
      pJVar2[local_104] = (Json)0x0;
    }
    else {
      *(Json **)this = local_108;
      *(size_t *)(this + 4) = local_104;
      if (pJVar4 == pJVar2) {
        *(undefined4 *)(this + 8) = local_100[0];
      }
      else {
        uVar3 = *(undefined4 *)(this + 8);
        *(undefined4 *)(this + 8) = local_100[0];
        if (pJVar2 != (Json *)0x0) {
          local_108 = pJVar2;
          local_100[0] = uVar3;
          goto LAB_0017e56e;
        }
      }
      local_108 = (Json *)local_100;
    }
LAB_0017e56e:
    local_104 = 0;
    *local_108 = (Json)0x0;
    pJVar4 = local_108;
    if (local_108 == (Json *)local_100) goto LAB_0017e586;
  }
  else {
    local_120 = (Json *)local_118;
    FUN_0017cab8(&local_120,local_dc);
    pJVar2 = *(Json **)this;
    if (local_120 == (Json *)local_118) {
      if (local_11c != 0) {
        if (local_11c == 1) {
          *pJVar2 = local_118[0]._0_1_;
          pJVar2 = *(Json **)this;
        }
        else {
          memcpy(pJVar2,(Json *)local_118,local_11c);
          pJVar2 = *(Json **)this;
        }
      }
      *(size_t *)(this + 4) = local_11c;
      pJVar2[local_11c] = (Json)0x0;
    }
    else {
      *(Json **)this = local_120;
      *(size_t *)(this + 4) = local_11c;
      if (pJVar4 == pJVar2) {
        *(undefined4 *)(this + 8) = local_118[0];
      }
      else {
        uVar3 = *(undefined4 *)(this + 8);
        *(undefined4 *)(this + 8) = local_118[0];
        if (pJVar2 != (Json *)0x0) {
          local_120 = pJVar2;
          local_118[0] = uVar3;
          goto LAB_0017e606;
        }
      }
      local_120 = (Json *)local_118;
    }
LAB_0017e606:
    local_11c = 0;
    *local_120 = (Json)0x0;
    pJVar4 = local_120;
    if (local_120 == (Json *)local_118) goto LAB_0017e586;
  }
  operator_delete(pJVar4);
LAB_0017e586:
  (**(code **)(*piVar1 + 4))(piVar1);
  local_b0[0] = (undefined **)0x328478;
  local_f0 = std::__cxx11::ostringstream::vtable + 0xc;
  local_ec = &PTR__stringbuf_00328388;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  local_ec = &PTR__streambuf_00328858;
  std::locale::~locale(alStack_d0);
  local_b0[0] = &PTR__ios_00326190;
  local_f0 = &DAT_0032842c;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return this;
}
