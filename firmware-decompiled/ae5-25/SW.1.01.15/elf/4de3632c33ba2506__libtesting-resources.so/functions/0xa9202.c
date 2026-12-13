// 功能：功能未能确认；可见对 Message::Message、std::__cxx11::string::empty 的调用。
// 名称：EqFailure
// 地址：0xa9202
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::EqFailure(char const*, char const*, std::__cxx11::string const&,
   std::__cxx11::string const&, bool) */

AssertionResult * __thiscall
testing::internal::EqFailure
          (internal *this,char *param_1,char *param_2,string *param_3,string *param_4,bool param_5)

{
  bool bVar1;
  char cVar2;
  Message *pMVar3;
  uint uVar4;
  AssertionResult *pAVar5;
  char *local_5c;
  char *local_58;
  internal *local_54;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_4c [12];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_40 [12];
  Message aMStack_34 [4];
  edit_distance aeStack_30 [24];
  testing atStack_18 [12];

  local_5c = param_2;
  local_58 = param_1;
  local_54 = this;
  Message::Message(aMStack_34);
  Message::operator<<(aMStack_34,"Expected equality of these values:");
  pMVar3 = Message::operator<<(aMStack_34,"\n  ");
  Message::operator<<(pMVar3,&local_58);
  bVar1 = std::operator!=(param_3,local_58);
  if (bVar1) {
    pMVar3 = Message::operator<<(aMStack_34,"\n    Which is: ");
    Message::operator<<(pMVar3,param_3);
  }
  pMVar3 = Message::operator<<(aMStack_34,"\n  ");
  Message::operator<<(pMVar3,&local_5c);
  bVar1 = std::operator!=(param_4,local_5c);
  if (bVar1) {
    pMVar3 = Message::operator<<(aMStack_34,"\n    Which is: ");
    Message::operator<<(pMVar3,param_4);
  }
  if (param_5) {
    Message::operator<<(aMStack_34,"\nIgnoring case");
  }
  cVar2 = std::__cxx11::string::empty();
  if ((cVar2 == '\x01') || (cVar2 = std::__cxx11::string::empty(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_000a90e6(avStack_40,param_3);
    FUN_000a90e6(avStack_4c,param_4);
    uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_40)
    ;
    if ((uVar4 < 2) &&
       (uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                          (avStack_4c), uVar4 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pMVar3 = Message::operator<<(aMStack_34,"\nWith diff:\n");
      edit_distance::CreateUnifiedDiff(aeStack_30,(vector *)avStack_40,(vector *)avStack_4c,2);
      Message::operator<<(pMVar3,(string *)aeStack_30);
      std::__cxx11::string::~string((string *)aeStack_30);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_4c);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_40);
  }
  AssertionFailure(atStack_18);
  pAVar5 = AssertionResult::operator<<((AssertionResult *)atStack_18,aMStack_34);
  AssertionResult::AssertionResult((AssertionResult *)local_54,pAVar5);
  AssertionResult::~AssertionResult((AssertionResult *)atStack_18);
  Message::~Message(aMStack_34);
  return (AssertionResult *)local_54;
}
