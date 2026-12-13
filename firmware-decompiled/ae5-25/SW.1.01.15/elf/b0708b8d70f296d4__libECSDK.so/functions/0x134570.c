// 功能：NetworkOTA：创建 OTAHeaders。
// 名称：createOTAHeaders
// 地址：0x134570
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::createOTAHeaders(std::__cxx11::string const&) */

undefined4 CarbitECSDK::NetworkOTA::createOTAHeaders(string *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  getXDevice_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-DEVICE:",9);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_e0 = *puVar3;
    uStack_d8 = puVar1[4];
    uStack_d4 = puVar1[5];
    uStack_dc = puVar1[3];
    local_e8 = &local_e0;
  }
  else {
    local_e0 = puVar1[2];
    local_e8 = (undefined4 *)*puVar1;
  }
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXClient_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-CLIENT:",9);
  puVar3 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar3) {
    local_c8 = *puVar3;
    uStack_c0 = puVar1[4];
    uStack_bc = puVar1[5];
    uStack_c4 = puVar1[3];
    local_d0 = &local_c8;
  }
  else {
    local_c8 = puVar1[2];
    local_d0 = (undefined4 *)*puVar1;
  }
  local_cc = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXSign((string *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-SIGN:",7);
  puVar3 = puVar1 + 2;
  local_b8 = (undefined4 *)*puVar1;
  if (local_b8 == puVar3) {
    local_b0 = *puVar3;
    uStack_a8 = puVar1[4];
    uStack_a4 = puVar1[5];
    uStack_ac = puVar1[3];
    local_b8 = &local_b0;
  }
  else {
    local_b0 = puVar1[2];
  }
  local_b4 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXToken_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-TOKEN:",8);
  puVar3 = puVar1 + 2;
  local_a0 = (undefined4 *)*puVar1;
  if (local_a0 == puVar3) {
    local_98 = *puVar3;
    uStack_90 = puVar1[4];
    uStack_8c = puVar1[5];
    uStack_94 = puVar1[3];
    local_a0 = &local_98;
  }
  else {
    local_98 = puVar1[2];
  }
  local_9c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXBiz_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-BIZ:",6);
  puVar3 = puVar1 + 2;
  local_88 = (undefined4 *)*puVar1;
  if (local_88 == puVar3) {
    local_80 = *puVar3;
    uStack_78 = puVar1[4];
    uStack_74 = puVar1[5];
    uStack_7c = puVar1[3];
    local_88 = &local_80;
  }
  else {
    local_80 = puVar1[2];
  }
  local_84 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXUserid_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-USERID:",9);
  puVar3 = puVar1 + 2;
  local_70 = (undefined4 *)*puVar1;
  if (local_70 == puVar3) {
    local_68 = *puVar3;
    uStack_60 = puVar1[4];
    uStack_5c = puVar1[5];
    uStack_64 = puVar1[3];
    local_70 = &local_68;
  }
  else {
    local_68 = puVar1[2];
  }
  local_6c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  getXProject_abi_cxx11_((NetworkOTA *)local_40);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_40,0,0,"X-PROJECT:",10);
  puVar3 = puVar1 + 2;
  local_58 = (undefined4 *)*puVar1;
  if (local_58 == puVar3) {
    local_50 = *puVar3;
    uStack_48 = puVar1[4];
    uStack_44 = puVar1[5];
    uStack_4c = puVar1[3];
    local_58 = &local_50;
  }
  else {
    local_50 = puVar1[2];
  }
  local_54 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar3;
  puVar1[1] = 0;
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  uVar2 = FUN_0019bfc8(0,local_e8);
  uVar2 = FUN_0019bfc8(uVar2,local_d0);
  uVar2 = FUN_0019bfc8(uVar2,local_b8);
  uVar2 = FUN_0019bfc8(uVar2,local_a0);
  uVar2 = FUN_0019bfc8(uVar2,local_88);
  uVar2 = FUN_0019bfc8(uVar2,local_70);
  uVar2 = FUN_0019bfc8(uVar2,local_58);
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != &local_68) {
    operator_delete(local_70);
  }
  if (local_88 != &local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != &local_98) {
    operator_delete(local_a0);
  }
  if (local_b8 != &local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != &local_c8) {
    operator_delete(local_d0);
  }
  if (local_e8 != &local_e0) {
    operator_delete(local_e8);
  }
  return uVar2;
}
