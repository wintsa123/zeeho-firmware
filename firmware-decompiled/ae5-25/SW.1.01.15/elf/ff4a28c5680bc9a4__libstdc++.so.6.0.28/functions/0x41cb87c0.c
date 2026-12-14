// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41cb86b0、__cxa_demangle、free，使用字符串 "<unknown type>"，根据条件分支处理，读写参数对象字段。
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
