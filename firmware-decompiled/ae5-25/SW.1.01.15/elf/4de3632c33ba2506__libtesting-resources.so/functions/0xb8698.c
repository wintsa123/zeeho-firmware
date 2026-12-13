// 功能：功能未能确认；可见对 testing::internal::IsPrintableAscii、std::ios_base::flags 的调用。
// 名称：FUN_000b8698
// 地址：0xb8698
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8698(undefined4 param_1,ostream *param_2)

{
  wchar32 wVar1;
  int iVar2;
  undefined4 uVar3;
  ostream *poVar4;

  wVar1 = FUN_000b7224(param_1);
  if ((uint)wVar1 < 0x28) {
    switch(wVar1) {
    case L'\0':
      std::operator<<(param_2,"\\0");
      break;
    default:
switchD_000b86c4_caseD_1:
      iVar2 = testing::internal::IsPrintableAscii(wVar1);
      if (iVar2 == 0) {
        uVar3 = std::ios_base::flags((ios_base *)(param_2 + *(int *)(*(int *)param_2 + -0xc)));
        poVar4 = std::operator<<(param_2,"\\x");
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,std::hex);
        poVar4 = (ostream *)std::ostream::operator<<(poVar4,std::uppercase);
        std::ostream::operator<<(poVar4,wVar1);
        std::ios_base::flags((ios_base *)(param_2 + *(int *)(*(int *)param_2 + -0xc)),uVar3);
        return 1;
      }
      std::operator<<(param_2,(char)param_1);
      return 0;
    case L'\a':
      std::operator<<(param_2,"\\a");
      break;
    case L'\b':
      std::operator<<(param_2,"\\b");
      break;
    case L'\t':
      std::operator<<(param_2,"\\t");
      break;
    case L'\n':
      std::operator<<(param_2,"\\n");
      break;
    case L'\v':
      std::operator<<(param_2,"\\v");
      break;
    case L'\f':
      std::operator<<(param_2,"\\f");
      break;
    case L'\r':
      std::operator<<(param_2,"\\r");
      break;
    case L'\'':
      std::operator<<(param_2,"\\\'");
    }
  }
  else {
    if (wVar1 != L'\\') goto switchD_000b86c4_caseD_1;
    std::operator<<(param_2,"\\\\");
  }
  return 2;
}
