// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_41cb87c0
// 地址：0x41cb87c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41cb87c0(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *__ptr;
  int local_14;

  if (param_2 == 0) {
    FUN_41cb86b0(param_1,"<unknown type>",0xe);
    return;
  }
  pcVar1 = *(char **)(param_2 + 4);
  if (*pcVar1 == '*') {
    pcVar1 = pcVar1 + 1;
  }
  __ptr = (char *)__cxa_demangle(pcVar1,0,0,&local_14);
  pcVar1 = __ptr;
  if ((local_14 != 0) && (pcVar1 = *(char **)(param_2 + 4), *pcVar1 == '*')) {
    pcVar1 = pcVar1 + 1;
  }
  FUN_41cb86b0(param_1,pcVar1,0xffffffff);
  free(__ptr);
  return;
}
