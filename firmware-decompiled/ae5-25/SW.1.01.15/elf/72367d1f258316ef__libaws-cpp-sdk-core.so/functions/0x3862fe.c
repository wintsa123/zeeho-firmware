// 功能：StrPair 的 ParseName 实现：从输入指针解析 XML 名称（逐字符校验名称起始/名称字符）并记录到 StrPair 范围。
// 名称：ParseName
// 地址：0x3862fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::ParseName(char*) */

uchar * __thiscall Aws::External::tinyxml2::StrPair::ParseName(StrPair *this,char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uchar *local_18;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    local_18 = (uchar *)0x0;
  }
  else {
    cVar2 = XMLUtil::IsNameStartChar(*param_1);
    local_18 = (uchar *)param_1;
    if (cVar2 == '\x01') {
      do {
        local_18 = local_18 + 1;
        if ((*local_18 == '\0') || (iVar3 = XMLUtil::IsNameChar(*local_18), iVar3 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      } while (bVar1);
      Set(this,param_1,(char *)local_18,0);
    }
    else {
      local_18 = (uchar *)0x0;
    }
  }
  return local_18;
}
