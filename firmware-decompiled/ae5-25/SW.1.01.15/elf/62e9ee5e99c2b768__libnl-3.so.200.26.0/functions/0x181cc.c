// 功能：实现 nl_cache_get：查询、读取或获取所需数据；调用 __errno_location、fprintf，使用字符串 "unknown"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_get
// 地址：0x181cc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_get(void *param_1)

{
  int *piVar1;
  char *param6;
  int param7;
  int iVar2;

  param7 = *(int *)((int)param_1 + 0x14) + 1;
  *(int *)((int)param_1 + 0x14) = param7;
  if (2 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    if (*(undefined4 **)((int)param_1 + 0x20) == (undefined4 *)0x0) {
      param6 = "unknown";
    }
    else {
      param6 = (char *)**(undefined4 **)((int)param_1 + 0x20);
    }
    fprintf(stderr,"DBG<3>%20s:%-4u %s: Incremented cache %p <%s> reference count to %d\n",
            "lib/cache.c",0x18c,"nl_cache_get",param_1,param6,param7);
    *piVar1 = iVar2;
  }
  return;
}
