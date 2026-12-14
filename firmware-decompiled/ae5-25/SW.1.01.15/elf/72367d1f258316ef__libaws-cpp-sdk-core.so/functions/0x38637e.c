// 功能：StrPair 的 CollapseWhitespace 实现：折叠 StrPair 文本中的连续 XML 空白为单个空格并去除首尾空白。
// 名称：CollapseWhitespace
// 地址：0x38637e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::CollapseWhitespace() */

void __thiscall Aws::External::tinyxml2::StrPair::CollapseWhitespace(StrPair *this)

{
  undefined4 uVar1;
  int iVar2;
  char *local_10;
  char *local_c;

  uVar1 = XMLUtil::SkipWhiteSpace(*(char **)(this + 4),(int *)0x0);
  *(undefined4 *)(this + 4) = uVar1;
  if (**(char **)(this + 4) != '\0') {
    local_10 = *(char **)(this + 4);
    for (local_c = *(char **)(this + 4); *local_c != '\0'; local_c = local_c + 1) {
      iVar2 = XMLUtil::IsWhiteSpace(*local_c);
      if (iVar2 != 0) {
        local_c = (char *)XMLUtil::SkipWhiteSpace(local_c,(int *)0x0);
        if (*local_c == '\0') break;
        *local_10 = ' ';
        local_10 = local_10 + 1;
      }
      *local_10 = *local_c;
      local_10 = local_10 + 1;
    }
    *local_10 = '\0';
  }
  return;
}
