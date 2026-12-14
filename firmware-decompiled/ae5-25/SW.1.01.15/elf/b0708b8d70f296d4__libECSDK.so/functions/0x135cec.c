// 功能：实现 moveOTAResultFile：复制、移动或整理数据；调用 CarbitECSDK::OTAManager::moveOTAResultFile、snprintf、FUN_00135ad8、std::__cxx11::string::append、std::__cxx11::string::_M_append，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：moveOTAResultFile
// 地址：0x135cec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::moveOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::moveOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  char *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  char *local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 *local_ec [2];
  undefined1 auStack_e4 [16];
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  char acStack_8c [104];

  snprintf(acStack_8c,100,"%d",*(int *)(param_1 + 0x48));
  local_ec[0] = auStack_e4;
  FUN_00135ad8((string *)local_ec,*(int *)(this + 0x18),
               *(int *)(this + 0x1c) + *(int *)(this + 0x18));
  std::__cxx11::string::append((string *)local_ec,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  puVar4 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar4) {
    local_cc = *puVar4;
    uStack_c8 = puVar1[3];
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_d4,".");
  puVar4 = puVar1 + 2;
  local_bc = (undefined4 *)*puVar1;
  if (local_bc == puVar4) {
    local_b4 = *puVar4;
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
  }
  local_b8 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_bc,acStack_8c);
  puVar4 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar4) {
    local_9c = *puVar4;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_a4,".bin");
  pcVar5 = (char *)(puVar1 + 2);
  local_134 = (char *)*puVar1;
  if (local_134 == pcVar5) {
    local_12c = *(undefined4 *)pcVar5;
    uStack_124 = puVar1[4];
    uStack_128 = puVar1[3];
    uStack_120 = puVar1[5];
    local_134 = (char *)&local_12c;
  }
  else {
    local_12c = puVar1[2];
  }
  local_130 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = pcVar5;
  puVar1[1] = 0;
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  local_ec[0] = auStack_e4;
  FUN_00135ad8((string *)local_ec,*(int *)(this + 0x18),
               *(int *)(this + 0x1c) + *(int *)(this + 0x18));
  std::__cxx11::string::append((string *)local_ec,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  puVar4 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar4) {
    local_cc = *puVar4;
    uStack_c8 = puVar1[3];
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_d4,".");
  puVar4 = puVar1 + 2;
  local_bc = (undefined4 *)*puVar1;
  if (local_bc == puVar4) {
    local_b4 = *puVar4;
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
  }
  local_b8 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_bc,acStack_8c);
  puVar4 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar4) {
    local_9c = *puVar4;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_a4,".md5");
  pcVar5 = (char *)(puVar1 + 2);
  local_11c = (char *)*puVar1;
  if (local_11c == pcVar5) {
    local_114 = *(undefined4 *)pcVar5;
    uStack_10c = puVar1[4];
    uStack_110 = puVar1[3];
    uStack_108 = puVar1[5];
    local_11c = (char *)&local_114;
  }
  else {
    local_114 = puVar1[2];
  }
  local_118 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = pcVar5;
  puVar1[1] = 0;
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  local_ec[0] = auStack_e4;
  FUN_00135ad8((string *)local_ec,*(int *)(this + 0x18),
               *(int *)(this + 0x1c) + *(int *)(this + 0x18));
  std::__cxx11::string::append((string *)local_ec,"/");
  puVar1 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_ec,*(char **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  puVar4 = puVar1 + 2;
  local_d4 = (undefined4 *)*puVar1;
  if (local_d4 == puVar4) {
    local_cc = *puVar4;
    uStack_c8 = puVar1[3];
    uStack_c4 = puVar1[4];
    uStack_c0 = puVar1[5];
    local_d4 = &local_cc;
  }
  else {
    local_cc = puVar1[2];
  }
  local_d0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_d4,".");
  puVar4 = puVar1 + 2;
  local_bc = (undefined4 *)*puVar1;
  if (local_bc == puVar4) {
    local_b4 = *puVar4;
    uStack_b0 = puVar1[3];
    uStack_ac = puVar1[4];
    uStack_a8 = puVar1[5];
    local_bc = &local_b4;
  }
  else {
    local_b4 = puVar1[2];
  }
  local_b8 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_bc,acStack_8c);
  puVar4 = puVar1 + 2;
  local_a4 = (undefined4 *)*puVar1;
  if (local_a4 == puVar4) {
    local_9c = *puVar4;
    uStack_98 = puVar1[3];
    uStack_94 = puVar1[4];
    uStack_90 = puVar1[5];
    local_a4 = &local_9c;
  }
  else {
    local_9c = puVar1[2];
  }
  local_a0 = puVar1[1];
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined4 *)std::__cxx11::string::append((string *)&local_a4,".png");
  pcVar5 = (char *)(puVar1 + 2);
  local_104 = (char *)*puVar1;
  if (local_104 == pcVar5) {
    local_fc = *(undefined4 *)pcVar5;
    uStack_f4 = puVar1[4];
    uStack_f0 = puVar1[5];
    uStack_f8 = puVar1[3];
    local_104 = (char *)&local_fc;
  }
  else {
    local_fc = puVar1[2];
  }
  local_100 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = pcVar5;
  puVar1[1] = 0;
  if (local_a4 != &local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != &local_b4) {
    operator_delete(local_bc);
  }
  if (local_d4 != &local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec[0] != auStack_e4) {
    operator_delete(local_ec[0]);
  }
  iVar2 = rename(*(char **)(param_1 + 200),local_134);
  if (((iVar2 == 0) && (iVar2 = rename(*(char **)(param_1 + 0xe0),local_11c), iVar2 == 0)) &&
     (iVar2 = rename(*(char **)(param_1 + 0xf8),local_104), iVar2 == 0)) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xe0),(string *)&local_11c);
    std::__cxx11::string::_M_assign((string *)(param_1 + 200),(string *)&local_134);
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xf8),(string *)&local_104);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffd;
  }
  if (local_104 != (char *)&local_fc) {
    operator_delete(local_104);
  }
  if (local_11c != (char *)&local_114) {
    operator_delete(local_11c);
  }
  if (local_134 != (char *)&local_12c) {
    operator_delete(local_134);
  }
  return uVar3;
}
