// 功能：实现 nl_cache_add：设置、写入或发送数据；调用 nl_object_get、__errno_location、fprintf、nl_object_clone、FUN_00017e4c，使用字符串 "DBG<3>%20s:%-4u %s: Object %p already in cach…"，根据条件分支处理，读写参数对象字段。
// 名称：nl_cache_add
// 地址：0x18248
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_add(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(*(int *)(param_1 + 0x20) + 0x4c) == *(int *)((int)param_2 + 4)) {
    if (*(int *)((int)param_2 + 0xc) == (int)param_2 + 0xc) {
      nl_object_get(param_2);
    }
    else {
      if (2 < nl_debug) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        fprintf(stderr,"DBG<3>%20s:%-4u %s: Object %p already in cache, cloning new object\n",
                "lib/cache.c",0x1e9,"nl_cache_add",param_2);
        *piVar2 = iVar1;
      }
      param_2 = (void *)nl_object_clone(param_2);
      if (param_2 == (void *)0x0) {
        return -5;
      }
    }
    iVar1 = FUN_00017e4c(param_1,param_2);
    if (iVar1 < 0) {
      nl_object_put(param_2);
      return iVar1;
    }
  }
  else {
    iVar1 = -0x17;
  }
  return iVar1;
}
