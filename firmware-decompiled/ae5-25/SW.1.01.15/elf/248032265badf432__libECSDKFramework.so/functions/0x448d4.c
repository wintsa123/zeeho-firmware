// 功能：ECCallback：处理 ECQuerySmallScreenWindowInfo 事件。
// 名称：onECQuerySmallScreenWindowInfo
// 地址：0x448d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo(char**, unsigned int*) */

void __thiscall
ECSDKFrameWork::ECCallback::onECQuerySmallScreenWindowInfo
          (ECCallback *this,char **param_1,uint *param_2)

{
  size_t __n;
  int iVar1;
  Value *pVVar2;
  char *__dest;
  code *pcVar3;
  string *psVar4;
  ECMutex *this_00;
  string *psVar5;
  string *psVar6;
  uint local_b4;
  uint local_b0;
  string *local_ac;
  string *psStack_a8;
  undefined4 local_a4;
  Value aVStack_a0 [24];
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  undefined1 *local_58;
  size_t local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo begin");
  local_b4 = 0;
  local_ac = (string *)0x0;
  psStack_a8 = (string *)0x0;
  local_b0 = 0;
  local_a4 = 0;
  Json::Value::Value(aVStack_a0,0);
  Json::Value::Value(aVStack_88,0);
  local_54 = 0;
  local_50[0] = 0;
  local_58 = local_50;
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar1 + 0xe0);
  ECMutex::shareLock(this_00);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0xdc) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECQuerySmallScreenWindowInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar1 + 0xdc) + 0x48);
    if (pcVar3 != IECToolKitListener::onECQuerySmallScreenWindowInfo) {
      (*pcVar3)(*(int **)(iVar1 + 0xdc),&local_b4);
    }
    ECMutex::shareUnlock(this_00);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"selectIndex");
  Json::Value::Value((Value *)local_40,local_b4);
  Json::Value::operator=(pVVar2,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"maxSize");
  Json::Value::Value((Value *)local_40,local_b0);
  Json::Value::operator=(pVVar2,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  psVar6 = psStack_a8;
  if (psStack_a8 != local_ac) {
    psVar5 = local_ac + 4;
    do {
      Json::Value::Value(aVStack_70,0);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"index");
      Json::Value::Value((Value *)local_40,*(uint *)(psVar5 + -4));
      Json::Value::operator=(pVVar2,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"name");
      Json::Value::Value((Value *)local_40,psVar5);
      Json::Value::operator=(pVVar2,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"exist");
      Json::Value::Value((Value *)local_40,(bool)psVar5[0x18]);
      Json::Value::operator=(pVVar2,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"isModifiable");
      Json::Value::Value((Value *)local_40,(bool)psVar5[0x19]);
      Json::Value::operator=(pVVar2,(Value *)local_40);
      Json::Value::~Value((Value *)local_40);
      if (psVar5[0x18] != (string)0x0) {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_70,"themeImage");
        Json::Value::Value((Value *)local_40,psVar5 + 0x1c);
        Json::Value::operator=(pVVar2,(Value *)local_40);
        Json::Value::~Value((Value *)local_40);
      }
      Json::Value::append(aVStack_88,aVStack_70);
      Json::Value::~Value(aVStack_70);
      psVar4 = psVar5 + 0x34;
      psVar5 = psVar5 + 0x38;
    } while (psVar6 != psVar4);
  }
  pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"list");
  Json::Value::operator=(pVVar2,aVStack_88);
  Json::Value::toStyledString_abi_cxx11_();
  std::__cxx11::string::operator=((string *)&local_58,(string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  __n = local_54;
  *param_2 = local_54;
  __dest = malloc(local_54);
  *param_1 = __dest;
  memcpy(__dest,local_58,__n);
  ecLog(0x10,1,"DEBUG","[ECCallback]:onECQuerySmallScreenWindowInfo end");
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  Json::Value::~Value(aVStack_88);
  Json::Value::~Value(aVStack_a0);
  psVar6 = psStack_a8;
  psVar5 = local_ac;
  if (local_ac != psStack_a8) {
    do {
      if (*(string **)(psVar5 + 0x20) != psVar5 + 0x28) {
        operator_delete(*(string **)(psVar5 + 0x20));
      }
      if (*(string **)(psVar5 + 4) != psVar5 + 0xc) {
        operator_delete(*(string **)(psVar5 + 4));
      }
      psVar5 = psVar5 + 0x38;
    } while (psVar6 != psVar5);
    psVar6 = local_ac;
  }
  if (psVar6 != (string *)0x0) {
    operator_delete(psVar6);
  }
  return;
}
