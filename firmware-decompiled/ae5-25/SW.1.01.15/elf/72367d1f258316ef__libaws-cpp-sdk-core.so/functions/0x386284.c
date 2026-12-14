// 功能：StrPair 的 ParseText 实现：在给定 XML 文本区间内扫描直到匹配结束符，记录起始/结束指针并按折叠空白选项处理。
// 名称：ParseText
// 地址：0x386284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::ParseText(char*, char const*, int, int*) */

char * __thiscall
Aws::External::tinyxml2::StrPair::ParseText
          (StrPair *this,char *param_1,char *param_2,int param_3,int *param_4)

{
  char cVar1;
  size_t __n;
  int iVar2;
  char *local_20;

  cVar1 = *param_2;
  __n = strlen(param_2);
  local_20 = param_1;
  while( true ) {
    if (*local_20 == '\0') {
      return (char *)0x0;
    }
    if ((cVar1 == *local_20) && (iVar2 = strncmp(local_20,param_2,__n), iVar2 == 0)) break;
    if (*local_20 == '\n') {
      *param_4 = *param_4 + 1;
    }
    local_20 = local_20 + 1;
  }
  Set(this,param_1,local_20,param_3);
  return local_20 + __n;
}
