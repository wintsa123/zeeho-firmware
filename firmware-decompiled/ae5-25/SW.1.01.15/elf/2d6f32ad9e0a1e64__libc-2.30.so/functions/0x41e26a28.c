// 功能：实现 svcudp_enablecache：处理相关业务逻辑；调用 dcgettext、FUN_41db7a70、malloc、calloc、free，使用字符串 "enablecache: cache already enabled"，根据条件分支处理，读写参数对象字段。
// 名称：svcudp_enablecache
// 地址：0x41e26a28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 svcudp_enablecache(int param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  size_t *__ptr;
  void *__ptr_00;
  void *pvVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x30);
  if (*(int *)(iVar3 + 0x1b0) != 0) {
    uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: cache already enabled",5,param_4,param_4)
    ;
    FUN_41db7a70(0,"%s\n",uVar1);
    return 0;
  }
  __ptr = malloc(0x2c);
  if (__ptr == (size_t *)0x0) {
    uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: could not allocate cache",5);
    FUN_41db7a70(0,"%s\n",uVar1);
    return 0;
  }
  __ptr[3] = 0;
  *__ptr = param_2;
  __ptr_00 = calloc(4,param_2 << 2);
  __ptr[1] = (size_t)__ptr_00;
  if (__ptr_00 == (void *)0x0) {
    free(__ptr);
    uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: could not allocate cache data",5);
    FUN_41db7a70(0,"%s\n",uVar1);
    return 0;
  }
  pvVar2 = calloc(4,param_2);
  __ptr[2] = (size_t)pvVar2;
  if (pvVar2 == (void *)0x0) {
    free(__ptr_00);
    free(__ptr);
    uVar1 = dcgettext(&_libc_intl_domainname,"enablecache: could not allocate cache fifo",5);
    FUN_41db7a70(0,"%s\n",uVar1);
    return 0;
  }
  *(size_t **)(iVar3 + 0x1b0) = __ptr;
  return 1;
}
