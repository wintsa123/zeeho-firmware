// 功能：功能未能确认；可见对 testing::internal::IsXDigit 的调用。
// 名称：FUN_000b75f8
// 地址：0xb75f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b75f8(undefined2 *param_1,uint param_2,ostream *param_3)

{
  wchar16 wVar1;
  char *pcVar2;
  ostream *poVar3;
  int iVar4;
  bool bVar5;
  uint local_14;
  undefined4 local_10;

  pcVar2 = (char *)FUN_000a5190(*param_1);
  poVar3 = std::operator<<(param_3,pcVar2);
  std::operator<<(poVar3,"\"");
  bVar5 = false;
  local_10 = 0;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    wVar1 = param_1[local_14];
    if ((bVar5) && (iVar4 = testing::internal::IsXDigit(wVar1), iVar4 != 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) {
      poVar3 = std::operator<<(param_3,"\" ");
      poVar3 = std::operator<<(poVar3,pcVar2);
      std::operator<<(poVar3,"\"");
    }
    iVar4 = FUN_000a5210(wVar1,param_3);
    bVar5 = iVar4 == 1;
    if (bVar5) {
      local_10 = 1;
    }
  }
  std::operator<<(param_3,"\"");
  return local_10;
}
