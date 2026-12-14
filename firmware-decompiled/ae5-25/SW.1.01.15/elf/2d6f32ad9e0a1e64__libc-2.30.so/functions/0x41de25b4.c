// 功能：实现 getgrouplist：处理相关业务逻辑；调用 malloc、FUN_41de2380、memcpy、free，根据条件分支处理，返回处理结果。
// 名称：getgrouplist
// 地址：0x41de25b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getgrouplist(char *__user,__gid_t __group,__gid_t *__groups,int *__ngroups)

{
  void *__ptr;
  int iVar1;
  int iVar2;
  int local_20;
  void *local_1c [2];

  local_20 = *__ngroups;
  if (local_20 < 1) {
    local_20 = 1;
  }
  local_1c[0] = malloc(local_20 << 2);
  if (local_1c[0] == (void *)0x0) {
    return -1;
  }
  iVar1 = FUN_41de2380(__user,__group,&local_20,local_1c,0xffffffff);
  __ptr = local_1c[0];
  iVar2 = *__ngroups;
  if (iVar1 <= *__ngroups) {
    iVar2 = iVar1;
  }
  memcpy(__groups,local_1c[0],iVar2 << 2);
  free(__ptr);
  iVar2 = *__ngroups;
  *__ngroups = iVar1;
  if (iVar2 < iVar1) {
    iVar1 = -1;
  }
  return iVar1;
}
