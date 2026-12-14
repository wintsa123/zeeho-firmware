// 功能：实现 initgroups：处理相关业务逻辑；调用 sysconf、malloc、coprocessor_movefromRt、FUN_41de2380、setgroups，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：initgroups
// 地址：0x41de261c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int initgroups(char *__user,__gid_t __group)

{
  long lVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_18;
  __gid_t *local_14;

  lVar1 = sysconf(3);
  if (lVar1 < 1) {
    sVar2 = 0x40;
    local_18 = 0x10;
  }
  else {
    local_18 = lVar1;
    if (0x3f < lVar1) {
      local_18 = 0x40;
    }
    sVar2 = local_18 << 2;
  }
  local_14 = malloc(sVar2);
  if (local_14 == (__gid_t *)0x0) {
    return -1;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  sVar2 = FUN_41de2380(__user,__group,&local_18,&local_14,lVar1);
  do {
    iVar3 = setgroups(sVar2,local_14);
    sVar2 = sVar2 - 1;
    if ((iVar3 != -1) || (*(int *)((undefined *)0x8 + iVar4) != 0x16)) break;
  } while (0 < (int)sVar2);
  free(local_14);
  return iVar3;
}
