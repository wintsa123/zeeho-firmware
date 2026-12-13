// 功能：OTAManager：移除 OTAResultFile。
// 名称：removeOTAResultFile
// 地址：0x137be0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::removeOTAResultFile(CarbitECSDK::OTAManager::OTAFile const&) */

void __thiscall CarbitECSDK::OTAManager::removeOTAResultFile(OTAManager *this,OTAFile *param_1)

{
  string *psVar1;
  undefined4 *puVar2;
  char *pcVar3;
  string *psVar4;
  undefined1 *local_164 [2];
  undefined1 auStack_15c [16];
  char *local_14c [2];
  char acStack_144 [16];
  char *local_134 [2];
  char acStack_12c [16];
  char *local_11c [2];
  char acStack_114 [16];
  char *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 *local_ec [2];
  undefined1 auStack_e4 [16];
  undefined1 *local_d4 [2];
  undefined1 auStack_cc [16];
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  char acStack_8c [104];

  snprintf(acStack_8c,100,"%d",*(int *)(param_1 + 0x1c));
  psVar4 = (string *)(this + 0x18);
  local_164[0] = auStack_15c;
  FUN_00135ad8(local_164,&DAT_002d0464,&DAT_002d0465);
  std::operator+((string *)local_ec,psVar4);
  psVar1 = (string *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 4),*(uint *)(param_1 + 8));
  std::__cxx11::string::string((string *)local_d4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_d4,".");
  std::__cxx11::string::string((string *)local_bc,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_bc,acStack_8c);
  std::__cxx11::string::string((string *)local_a4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_a4,".bin");
  std::__cxx11::string::string((string *)local_14c,psVar1);
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  std::operator+((string *)local_ec,psVar4);
  psVar1 = (string *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 4),*(uint *)(param_1 + 8));
  std::__cxx11::string::string((string *)local_d4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_d4,".");
  std::__cxx11::string::string((string *)local_bc,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_bc,acStack_8c);
  std::__cxx11::string::string((string *)local_a4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_a4,".md5");
  std::__cxx11::string::string((string *)local_134,psVar1);
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  std::operator+((string *)local_ec,psVar4);
  psVar1 = (string *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 4),*(uint *)(param_1 + 8));
  std::__cxx11::string::string((string *)local_d4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_d4,".");
  std::__cxx11::string::string((string *)local_bc,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_bc,acStack_8c);
  std::__cxx11::string::string((string *)local_a4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_a4,".png");
  std::__cxx11::string::string((string *)local_11c,psVar1);
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  std::operator+((string *)local_ec,psVar4);
  psVar1 = (string *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 4),*(uint *)(param_1 + 8));
  std::__cxx11::string::string((string *)local_d4,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_d4,".");
  std::__cxx11::string::string((string *)local_bc,psVar1);
  psVar1 = (string *)std::__cxx11::string::append((string *)local_bc,acStack_8c);
  std::__cxx11::string::string((string *)local_a4,psVar1);
  puVar2 = (undefined4 *)std::__cxx11::string::append((string *)local_a4,".msg");
  pcVar3 = (char *)(puVar2 + 2);
  local_104 = (char *)*puVar2;
  if (local_104 == pcVar3) {
    local_fc = *(undefined4 *)pcVar3;
    uStack_f4 = puVar2[4];
    uStack_f0 = puVar2[5];
    uStack_f8 = puVar2[3];
    local_104 = (char *)&local_fc;
  }
  else {
    local_fc = puVar2[2];
  }
  local_100 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = pcVar3;
  puVar2[1] = 0;
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  if (local_d4[0] != auStack_cc) {
    operator_delete(local_d4[0]);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  remove(local_14c[0]);
  remove(local_134[0]);
  remove(local_11c[0]);
  remove(local_104);
  if (local_104 != (char *)&local_fc) {
    operator_delete(local_104);
  }
  if (local_11c[0] != acStack_114) {
    operator_delete(local_11c[0]);
  }
  if (local_134[0] != acStack_12c) {
    operator_delete(local_134[0]);
  }
  if (local_14c[0] != acStack_144) {
    operator_delete(local_14c[0]);
  }
  if (local_164[0] != auStack_15c) {
    operator_delete(local_164[0]);
  }
  return;
}
