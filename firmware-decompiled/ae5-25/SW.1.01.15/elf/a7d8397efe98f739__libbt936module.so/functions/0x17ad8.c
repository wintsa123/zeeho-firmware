// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responsePairList
// 地址：0x17ad8
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responsePairList(std::__cxx11::string) */

void __thiscall BT936Module::responsePairList(BT936Module *this,char *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *__src;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  char *local_188;
  int local_184;
  char *local_170 [6];
  char *local_158 [6];
  void *local_140;
  void *local_13c;
  char *local_138;
  char *local_134;
  undefined4 local_130;
  undefined4 local_2c;

  local_140 = (void *)0x1;
  local_13c = (void *)0xb7;
  local_138 = "bt936module.cpp";
  local_134 = "void BT936Module::responsePairList(std::string)";
  local_130 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"length:");
  QDebug::operator<<(pQVar1,*(uint *)(param_2 + 4));
  QDebug::~QDebug((QDebug *)local_158);
  iVar2 = std::__cxx11::string::find(param_2,0x1dc42);
  if (iVar2 == 0) {
    uVar6 = 0;
    while( true ) {
      uVar7 = *(int *)(this + 0x14) - *(int *)(this + 0x10);
      uVar5 = ((int)uVar7 >> 3) * -0x75075075;
      if (uVar5 <= uVar6) break;
      local_140 = (void *)0x1;
      local_13c = (void *)0xba;
      local_138 = "bt936module.cpp";
      local_134 = "void BT936Module::responsePairList(std::string)";
      local_130 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xba);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList i=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",index:");
      iVar2 = uVar6 * 0x118;
      QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x10) + iVar2));
      QDebug::~QDebug((QDebug *)local_158);
      local_140 = (void *)0x1;
      local_13c = (void *)0xbb;
      local_138 = "bt936module.cpp";
      local_134 = "void BT936Module::responsePairList(std::string)";
      local_130 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbb);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList i=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",mac_addr:");
      QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x10) + iVar2 + 4));
      QDebug::~QDebug((QDebug *)local_158);
      local_140 = (void *)0x1;
      local_13c = (void *)0xbc;
      local_138 = "bt936module.cpp";
      local_134 = "void BT936Module::responsePairList(std::string)";
      local_130 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbc);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList i=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",name:");
      QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x10) + iVar2 + 0x11));
      QDebug::~QDebug((QDebug *)local_158);
      local_140 = (void *)0x1;
      local_13c = (void *)0xbd;
      local_138 = "bt936module.cpp";
      local_134 = "void BT936Module::responsePairList(std::string)";
      local_130 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xbd);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList i=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,",connect_state:");
      QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x10) + iVar2 + 0x114));
      uVar6 = uVar6 + 1;
      QDebug::~QDebug((QDebug *)local_158);
    }
    local_140 = (void *)0x0;
    local_13c = (void *)0x0;
    local_138 = (char *)0x0;
    pvVar3 = (void *)0x0;
    if (uVar5 != 0) {
      pvVar3 = operator_new(uVar7);
    }
    local_138 = (char *)((int)pvVar3 + uVar7);
    __src = *(void **)(this + 0x10);
    __n = (int)*(void **)(this + 0x14) - (int)__src;
    local_140 = pvVar3;
    if (__src != *(void **)(this + 0x14)) {
      local_13c = pvVar3;
      pvVar3 = memmove(pvVar3,__src,__n);
    }
    local_13c = (void *)((int)pvVar3 + __n);
    bt936CallBackPairList(this,(string *)&local_140);
    if (local_140 != (void *)0x0) {
      operator_delete(local_140);
    }
    if (*(int *)(this + 0x10) != *(int *)(this + 0x14)) {
      *(int *)(this + 0x14) = *(int *)(this + 0x10);
    }
  }
  else if (3 < *(uint *)(param_2 + 4)) {
    std::__cxx11::string::substr((uint)&local_188,(uint)param_2);
    local_140 = (void *)0x1;
    local_13c = (void *)0xcb;
    local_138 = "bt936module.cpp";
    local_134 = "void BT936Module::responsePairList(std::string)";
    local_130 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcb);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList index str:");
    QDebug::operator<<(pQVar1,local_188);
    QDebug::~QDebug((QDebug *)local_158);
    pvVar3 = (void *)0x0;
    if (local_184 != 0) {
      pvVar3 = (void *)std::__cxx11::stoi((string *)&local_188,(uint *)0x0,10);
    }
    std::__cxx11::string::substr((uint)local_170,(uint)param_2);
    std::__cxx11::string::substr((uint)&local_140,(uint)param_2);
    std::__cxx11::string::operator=((string *)&local_188,(string *)&local_140);
    std::__cxx11::string::_M_dispose();
    local_140 = (void *)0x1;
    local_13c = (void *)0xcf;
    local_138 = "bt936module.cpp";
    local_134 = "void BT936Module::responsePairList(std::string)";
    local_130 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_158,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcf);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responsePairList connect_state str:");
    QDebug::operator<<(pQVar1,local_188);
    QDebug::~QDebug((QDebug *)local_158);
    if ((local_184 == 0) || (iVar2 = std::__cxx11::string::compare((char *)&local_188), iVar2 != 0))
    {
      uVar4 = 0;
    }
    else {
      uVar4 = std::__cxx11::stoi((string *)&local_188,(uint *)0x0,10);
    }
    std::__cxx11::string::substr((uint)local_158,(uint)param_2);
    if (pvVar3 != (void *)0x0) {
      local_140 = pvVar3;
      strcpy((char *)&local_13c,local_170[0]);
      strcpy((char *)((int)&local_130 + 1),local_158[0]);
      pvVar3 = *(void **)(this + 0x14);
      local_2c = uVar4;
      if (pvVar3 == *(void **)(this + 0x18)) {
        std::vector<_Pair_List,std::allocator<_Pair_List>>::_M_realloc_insert<_Pair_List_const&>
                  ((vector<_Pair_List,std::allocator<_Pair_List>> *)(this + 0x10),pvVar3,&local_140)
        ;
      }
      else {
        memcpy(pvVar3,&local_140,0x118);
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 0x118;
      }
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  return;
}
