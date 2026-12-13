// 功能：功能未能确认；可见查找子串、计算字符串长度的操作。
// 名称：FUN_000138ca
// 地址：0x138ca
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000138ca(undefined4 param_1,char *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char *__haystack;
  size_t sVar1;
  undefined4 uVar2;
  char *local_c;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_output.cpp","getNeededPageDataAnchor",0x186);
  }
  __haystack = strstr(param_2,", type");
  if (__haystack == (char *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",0x1a7
            );
    }
    uVar2 = *param_4;
  }
  else {
    local_c = strstr(__haystack,"Node    0,");
    if ((local_c == (char *)0x0) &&
       (local_c = strstr(__haystack,"Number of "), local_c == (char *)0x0)) {
      *param_3 = 0;
      *param_4 = 0;
      if (DAT_0002812c != '\0') {
        printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",
               0x19a);
      }
      return *param_4;
    }
    sVar1 = strlen(", type");
    *param_3 = __haystack + sVar1;
    *param_4 = local_c;
    if (DAT_0002812c != '\0') {
      printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT\n","mm_output.cpp","getNeededPageDataAnchor",0x1a0
            );
    }
    uVar2 = *param_4;
  }
  return uVar2;
}
