// 功能：实现 nl_hash_table_del：处理相关业务逻辑；调用 nl_object_keygen、nl_object_identical、nl_object_put、__errno_location、fprintf，使用字符串 "DBG<5>%20s:%-4u %s: deleting cache entry of o…"，根据条件分支处理，包含循环遍历。
// 名称：nl_hash_table_del
// 地址：0x1b06c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_hash_table_del(undefined4 *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  void *__ptr;
  void *pvVar3;
  void *pvVar4;
  uint local_24;

  nl_object_keygen(param_2,&local_24,*param_1);
  pvVar3 = *(void **)(param_1[1] + local_24 * 4);
  if (pvVar3 != (void *)0x0) {
    pvVar4 = pvVar3;
    do {
      __ptr = pvVar3;
      iVar1 = nl_object_identical(*(undefined4 *)((int)__ptr + 8),param_2);
      if (iVar1 != 0) {
        nl_object_put(param_2);
        if (4 < nl_debug) {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
          fprintf(stderr,
                  "DBG<5>%20s:%-4u %s: deleting cache entry of obj %p in table %p, with hash 0x%x\n"
                  ,"lib/hashtable.c",0xae,"nl_hash_table_del",param_2,param_1,local_24);
          *piVar2 = iVar1;
        }
        if (*(void **)(param_1[1] + local_24 * 4) == __ptr) {
          *(undefined4 *)(param_1[1] + local_24 * 4) = *(undefined4 *)((int)__ptr + 0xc);
        }
        else {
          *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        }
        free(__ptr);
        return 0;
      }
      pvVar3 = *(void **)((int)__ptr + 0xc);
      pvVar4 = __ptr;
    } while (*(void **)((int)__ptr + 0xc) != (void *)0x0);
  }
  return 0xfffffff4;
}
