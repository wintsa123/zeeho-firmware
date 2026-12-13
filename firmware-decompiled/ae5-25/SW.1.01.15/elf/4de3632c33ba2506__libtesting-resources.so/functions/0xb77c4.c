// 功能：功能未能确认；可见对 testing::internal::IsXDigit 的调用。
// 名称：FUN_000b77c4
// 地址：0xb77c4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b77c4(undefined4 *param_1,uint param_2,ostream *param_3)

{
  char *pcVar1;
  ostream *poVar2;
  int iVar3;
  wchar_t wVar4;
  bool bVar5;
  uint local_14;
  undefined4 local_10;

  pcVar1 = (char *)FUN_000a51cc(*param_1);
  poVar2 = std::operator<<(param_3,pcVar1);
  std::operator<<(poVar2,"\"");
  bVar5 = false;
  local_10 = 0;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    wVar4 = param_1[local_14];
    if ((bVar5) && (iVar3 = testing::internal::IsXDigit(wVar4), iVar3 != 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      poVar2 = std::operator<<(param_3,"\" ");
      poVar2 = std::operator<<(poVar2,pcVar1);
      std::operator<<(poVar2,"\"");
    }
    iVar3 = FUN_000a5238(wVar4,param_3);
    bVar5 = iVar3 == 1;
    if (bVar5) {
      local_10 = 1;
    }
  }
  std::operator<<(param_3,"\"");
  return local_10;
}
