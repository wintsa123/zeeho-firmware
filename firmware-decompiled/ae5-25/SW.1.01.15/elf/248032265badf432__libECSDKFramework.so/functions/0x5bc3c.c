// 功能：ECSDKFrameContext：初始化 Options。
// 名称：initOptions
// 地址：0x5bc3c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::initOptions(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::initOptions(ECSDKFrameContext *this,Value *param_1)

{
  bool bVar1;
  ECSDKFrameContext EVar2;
  uint __n;
  ECSDKFrameContext local_6e;
  ECSDKFrameContext local_6d;
  ECSDKFrameContext local_6c;
  ECSDKFrameContext local_6b;
  ECSDKFrameContext local_6a;
  ECSDKFrameContext local_69;
  ECSDKFrameContext local_68;
  ECSDKFrameContext local_67;
  ECSDKFrameContext local_66;
  ECSDKFrameContext local_65;
  ECSDKFrameContext local_64;
  ECSDKFrameContext local_63;
  ECSDKFrameContext local_62;
  ECSDKFrameContext local_61;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 *local_50;
  uint local_4c;
  undefined1 local_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  local_4c = 0;
  local_48[0] = 0;
  local_50 = local_48;
  memset(this + 0x1664,0,0x1120);
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_workspace","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)local_38,(string *)&local_50);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    __n = local_4c;
    if (0xffe < local_4c) {
      __n = 0xfff;
    }
    memcpy(this + 0x1664,local_50,__n);
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_scanADB","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_6e);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if ((bool)EVar2) {
    this[0x2664] = local_6e;
  }
  else {
    this[0x2664] = EVar2;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_scanAOA","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_6d);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if ((bool)EVar2) {
    this[0x2665] = local_6d;
  }
  else {
    this[0x2665] = EVar2;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_scanIOSUsb","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_6c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if ((bool)EVar2) {
    this[0x2666] = local_6c;
  }
  else {
    this[0x2666] = EVar2;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportRVForAdb","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_6b);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x2667] = local_6b;
  }
  else {
    this[0x2667] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_isAppMirrorForAdb","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_6a);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x2668] = local_6a;
  }
  else {
    this[0x2668] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportScreenMirroring","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_69);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x2669] = local_69;
  }
  else {
    this[0x2669] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportThirdPartyApp","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_68);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x266a] = local_68;
  }
  else {
    this[0x266a] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportLandscapeAdaptive","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_67);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x266b] = local_67;
  }
  else {
    this[0x266b] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportScreenTouch","");
  EVar2 = (ECSDKFrameContext)getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_66);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if ((bool)EVar2) {
    this[0x266c] = local_66;
  }
  else {
    this[0x266c] = EVar2;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportOTAUpdate","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_65);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x266d] = local_65;
  }
  else {
    this[0x266d] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportBackDesktop","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_64);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x266e] = local_64;
  }
  else {
    this[0x266e] = (ECSDKFrameContext)0x1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_mirrorMode","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_38,&local_60);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2670) = local_60;
  }
  else {
    *(undefined4 *)(this + 0x2670) = 1;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_bluetoothPolicy","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_38,&local_5c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2674) = local_5c;
  }
  else {
    *(undefined4 *)(this + 0x2674) = 2;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_useCarBtCallRecords","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_63);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x2678] = local_63;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_supportPhoneSignal","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_62);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x2679] = local_62;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_disableShowCallInfo","");
  bVar1 = getValue<bool>(this,param_1,(string *)local_38,(bool *)&local_61);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    this[0x267a] = local_61;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_socketTimeoutPeriod","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_38,&local_58);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x2680) = local_58;
  }
  local_38[0] = auStack_30;
  FUN_0005b668((string *)local_38,"opt_disablePageInRVMap","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_38,&local_54);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0x267c) = local_54;
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return;
}
