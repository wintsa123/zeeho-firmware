// 功能：判断两个 C 字符串是否相等（空指针视为相等，否则 strcmp==0）。
// 名称：CStringEquals
// 地址：0xa8052
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::CStringEquals(char const*, char const*) */

bool testing::internal::String::CStringEquals(char *param_1,char *param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (char *)0x0) {
    bVar2 = param_2 == (char *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = strcmp(param_1,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
