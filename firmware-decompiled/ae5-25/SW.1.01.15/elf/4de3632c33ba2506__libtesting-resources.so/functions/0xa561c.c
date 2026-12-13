// 功能：功能未能确认；可见调用方 testing::internal::PrintStringTo。
// 名称：FUN_000a561c
// 地址：0xa561c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000a561c(char *param_1,undefined4 param_2,ostream *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ostream *poVar4;

  cVar2 = FUN_000a5410(param_1,param_2);
  if ((cVar2 == '\x01') || (iVar3 = FUN_000a5494(param_1,param_2), iVar3 == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    poVar4 = std::operator<<(param_3,"\n    As Text: \"");
    poVar4 = std::operator<<(poVar4,param_1);
    std::operator<<(poVar4,"\"");
  }
  return;
}
