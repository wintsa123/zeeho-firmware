// 功能：功能未能确认；可见对 testing::AssertionSuccess、testing::AssertionFailure 的调用。
// 名称：FUN_000b7cf4
// 地址：0xb7cf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

testing * FUN_000b7cf4(testing *param_1,byte param_2,char *param_3,char *param_4,wchar_t **param_5,
                      wchar_t **param_6)

{
  uint uVar1;
  AssertionResult *pAVar2;
  char *local_30;
  char *local_2c;
  byte local_25;
  testing *local_24;
  char *local_1c;
  testing atStack_18 [8];
  char *local_10;
  undefined1 local_9;

  local_30 = param_4;
  local_2c = param_3;
  local_25 = param_2;
  local_24 = param_1;
  uVar1 = FUN_000a9c16(*param_5,*param_6);
  if (local_25 == uVar1) {
    testing::AssertionSuccess(local_24);
  }
  else {
    local_9 = 1;
    local_1c = "L\"";
    testing::AssertionFailure(atStack_18);
    pAVar2 = testing::AssertionResult::operator<<((AssertionResult *)atStack_18,"Value of: ");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,&local_2c);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"\n");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"  Actual: ");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,&local_1c);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,param_5);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"\"\n");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"Expected: ");
    if (local_25 == 0) {
      local_10 = "not ";
    }
    else {
      local_10 = "";
    }
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,&local_10);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"a substring of ");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,&local_30);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"\n");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"Which is: ");
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,&local_1c);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,param_6);
    pAVar2 = testing::AssertionResult::operator<<(pAVar2,"\"");
    testing::AssertionResult::AssertionResult((AssertionResult *)local_24,pAVar2);
    testing::AssertionResult::~AssertionResult((AssertionResult *)atStack_18);
  }
  return local_24;
}
