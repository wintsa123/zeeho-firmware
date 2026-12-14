// 功能：判断 C 字符串 needle 是否为 haystack 的子串，空指针按相等语义处理。
// 名称：FUN_000a9bd4
// 地址：0xa9bd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000a9bd4(char *param_1,char *param_2)

{
  char *pcVar1;
  bool bVar2;

  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    bVar2 = param_1 == param_2;
  }
  else {
    pcVar1 = strstr(param_2,param_1);
    bVar2 = pcVar1 != (char *)0x0;
  }
  return bVar2;
}
