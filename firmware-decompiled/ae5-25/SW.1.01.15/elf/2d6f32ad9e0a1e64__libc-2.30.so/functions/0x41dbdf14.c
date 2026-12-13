// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// 名称：FUN_41dbdf14
// 地址：0x41dbdf14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbdf14(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  uint __size;
  uint local_c8 [4];
  int local_b8;
  int iStack_b4;
  int local_b0;
  void *local_ac;
  undefined4 local_80;
  undefined *local_30;
  code *local_28;
  code *local_24;

  pvVar1 = malloc(100);
  if (pvVar1 == (void *)0x0) {
    return -1;
  }
  local_80 = 0;
  FUN_41dc1cf4(local_c8,0x8000,0xffffffff,0,0);
  local_30 = &DAT_41e6019c;
  FUN_41dc2a48(local_c8,pvVar1,100,pvVar1);
  local_c8[0] = local_c8[0] & 0xfffffffe;
  local_28 = malloc;
  local_24 = free;
  iVar2 = FUN_41db1478(local_c8,param_2,param_3,param_4);
  if (iVar2 < 0) {
    free(local_ac);
    return iVar2;
  }
  __n = iStack_b4 - local_b8;
  __size = __n + 1;
  if (__size < (uint)(local_b0 - local_b8) >> 1) {
    __dest = malloc(__size);
    pvVar1 = local_ac;
    *param_1 = (int)__dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,local_ac,__n);
      free(pvVar1);
      pvVar1 = (void *)*param_1;
      goto joined_r0x41dbdfd0;
    }
  }
  pvVar1 = realloc(local_ac,__size);
  *param_1 = (int)pvVar1;
joined_r0x41dbdfd0:
  if (pvVar1 == (void *)0x0) {
    *param_1 = (int)local_ac;
    pvVar1 = local_ac;
  }
  *(undefined1 *)((int)pvVar1 + __n) = 0;
  return iVar2;
}
