// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl_hash_table_add、__errno_location、fprintf，使用字符串 "unknown"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017e4c
// 地址：0x17e4c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00017e4c(void *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  char *param7;
  int iVar3;

  iVar1 = *(int *)((int)param_1 + 0x1c);
  *(void **)((int)param_2 + 8) = param_1;
  if (iVar1 != 0) {
    iVar1 = nl_hash_table_add();
    if (iVar1 < 0) {
      *(undefined4 *)((int)param_2 + 8) = 0;
      return iVar1;
    }
  }
  piVar2 = *(int **)((int)param_1 + 4);
  iVar1 = *(int *)((int)param_1 + 8);
  *piVar2 = (int)param_2 + 0xc;
  iVar1 = iVar1 + 1;
  *(int **)((int)param_2 + 0x10) = piVar2;
  *(int *)((int)param_1 + 4) = (int)param_2 + 0xc;
  *(void **)((int)param_2 + 0xc) = param_1;
  *(int *)((int)param_1 + 8) = iVar1;
  if (2 < nl_debug) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
    if (*(undefined4 **)((int)param_1 + 0x20) == (undefined4 *)0x0) {
      param7 = "unknown";
    }
    else {
      param7 = (char *)**(undefined4 **)((int)param_1 + 0x20);
    }
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Added object %p to cache %p <%s>, nitems %d\n","lib/cache.c"
            ,0x1c4,"__cache_add",param_2,param_1,param7,iVar1);
    *piVar2 = iVar3;
  }
  return 0;
}
