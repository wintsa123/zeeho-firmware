// 功能：实现 nl_cache_clear：清理、释放相关资源或注销对象；调用 __errno_location、fprintf、nl_cache_remove，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。
// 名称：nl_cache_clear
// 地址：0x18594
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_clear(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char *param6;
  int iVar3;

  if (1 < nl_debug) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if ((undefined4 *)param_1[8] == (undefined4 *)0x0) {
      param6 = "unknown";
    }
    else {
      param6 = *(char **)param_1[8];
    }
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Clearing cache %p <%s>...\n","lib/cache.c",0x173,
            "nl_cache_clear",param_1,param6);
    *piVar2 = iVar3;
  }
  piVar2 = (undefined4 *)*param_1;
  piVar1 = *(int **)*param_1;
  while (param_1 != piVar2) {
    nl_cache_remove(piVar2 + -3);
    piVar2 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  return;
}
