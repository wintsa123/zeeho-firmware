// 功能：实现 nl_cache_remove：清理、释放相关资源或注销对象；调用 nl_hash_table_del、__errno_location、fprintf、nl_object_put，使用字符串 "unknown"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_remove
// 地址：0x18490
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_remove(void *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  void *param6;

  param6 = *(void **)((int)param_1 + 8);
  if (param6 != (void *)0x0) {
    if (((*(int *)((int)param6 + 0x1c) != 0) &&
        (iVar1 = nl_hash_table_del(*(int *)((int)param6 + 0x1c),param_1), iVar1 < 0)) &&
       (1 < nl_debug)) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (*(undefined4 **)((int)param6 + 0x20) == (undefined4 *)0x0) {
        pcVar3 = "unknown";
      }
      else {
        pcVar3 = (char *)**(undefined4 **)((int)param6 + 0x20);
      }
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Failed to delete %p from cache %p <%s>.\n","lib/cache.c",
              0x233,"nl_cache_remove",param_1,param6,pcVar3);
      *piVar2 = iVar1;
    }
    iVar1 = *(int *)((int)param_1 + 0xc);
    piVar2 = *(int **)((int)param_1 + 0x10);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)((int)param_1 + 8) = 0;
    nl_object_put(param_1);
    iVar1 = nl_debug;
    *(int *)((int)param6 + 8) = *(int *)((int)param6 + 8) + -1;
    if (1 < iVar1) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (*(undefined4 **)((int)param6 + 0x20) == (undefined4 *)0x0) {
        pcVar3 = "unknown";
      }
      else {
        pcVar3 = (char *)**(undefined4 **)((int)param6 + 0x20);
      }
      fprintf(stderr,"DBG<2>%20s:%-4u %s: Deleted object %p from cache %p <%s>.\n","lib/cache.c",
              0x23c,"nl_cache_remove",param_1,param6,pcVar3);
      *piVar2 = iVar1;
    }
  }
  return;
}
