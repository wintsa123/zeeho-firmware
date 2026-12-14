// 功能：实现 recordOTAResultFile：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::recordOTAResultFile、Json::Value::Value、Json::Value::~Value、Json::Value::toStyledString_abi_cxx11_、FUN_00135ad8，使用字符串 "sid"，并访问全局量 DAT_002d0464，根据条件分支处理。
// 名称：recordOTAResultFile
// 地址：0x138000
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::recordOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

void __thiscall CarbitECSDK::OTAManager::recordOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  Value *pVVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  Value aVStack_150 [24];
  undefined1 *local_138 [2];
  undefined1 auStack_130 [16];
  undefined1 *local_120 [2];
  undefined1 auStack_118 [16];
  char *local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  Value aVStack_90 [108];

  Json::Value::Value(aVStack_150,0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"sid");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0xc));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"vc");
  Json::Value::Value(aVStack_90,*(uint *)(param_1 + 0x48));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"vcDesc");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0x4c));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"vcDetail");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0x7c));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"vcTitle");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 100));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"md5Path");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0xe0));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"packagePath");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 200));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"iconPath");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0xf8));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"name");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0x24));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"size");
  Json::Value::Value(aVStack_90,*(ulonglong *)(param_1 + 0x40));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"createTime");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0x94));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"modifyTime");
  Json::Value::Value(aVStack_90,(string *)(param_1 + 0xac));
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_150,"isFullDist");
  Json::Value::Value(aVStack_90,(uint)(byte)param_1[0xc4]);
  Json::Value::operator=(pVVar1,aVStack_90);
  Json::Value::~Value(aVStack_90);
  Json::Value::toStyledString_abi_cxx11_((Value *)local_138);
  local_120[0] = auStack_118;
  FUN_00135ad8(local_120,&DAT_002d0464,&DAT_002d0465);
  snprintf((char *)aVStack_90,100,"%d",*(int *)(param_1 + 0x48));
  std::operator+((string *)local_f0,(string *)(this + 0x18));
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)local_f0,*(char **)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  puVar3 = puVar2 + 2;
  local_d8 = (undefined4 *)*puVar2;
  if (local_d8 == puVar3) {
    local_d0 = *puVar3;
    uStack_cc = puVar2[3];
    uStack_c8 = puVar2[4];
    uStack_c4 = puVar2[5];
    local_d8 = &local_d0;
  }
  else {
    local_d0 = puVar2[2];
  }
  local_d4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar3;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::append((string *)&local_d8,".");
  puVar3 = puVar2 + 2;
  local_c0 = (undefined4 *)*puVar2;
  if (local_c0 == puVar3) {
    local_b8 = *puVar3;
    uStack_b4 = puVar2[3];
    uStack_b0 = puVar2[4];
    uStack_ac = puVar2[5];
    local_c0 = &local_b8;
  }
  else {
    local_b8 = puVar2[2];
  }
  local_bc = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar3;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::append((string *)&local_c0,(char *)aVStack_90);
  puVar3 = puVar2 + 2;
  local_a8 = (undefined4 *)*puVar2;
  if (local_a8 == puVar3) {
    local_a0 = *puVar3;
    uStack_9c = puVar2[3];
    uStack_98 = puVar2[4];
    uStack_94 = puVar2[5];
    local_a8 = &local_a0;
  }
  else {
    local_a0 = puVar2[2];
  }
  local_a4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar3;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)std::__cxx11::string::append((string *)&local_a8,".msg");
  pcVar4 = (char *)(puVar2 + 2);
  local_108 = (char *)*puVar2;
  if (local_108 == pcVar4) {
    local_100 = *(undefined4 *)pcVar4;
    uStack_f8 = puVar2[4];
    uStack_f4 = puVar2[5];
    uStack_fc = puVar2[3];
    local_108 = (char *)&local_100;
  }
  else {
    local_100 = puVar2[2];
  }
  local_104 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = pcVar4;
  puVar2[1] = 0;
  if (local_a8 != &local_a0) {
    operator_delete(local_a8);
  }
  if (local_c0 != &local_b8) {
    operator_delete(local_c0);
  }
  if (local_d8 != &local_d0) {
    operator_delete(local_d8);
  }
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  writeFile(this,local_108,(string *)local_138);
  if (local_108 != (char *)&local_100) {
    operator_delete(local_108);
  }
  if (local_120[0] != auStack_118) {
    operator_delete(local_120[0]);
  }
  if (local_138[0] != auStack_130) {
    operator_delete(local_138[0]);
  }
  Json::Value::~Value(aVStack_150);
  return;
}
