// 功能：实现 getpw：处理相关业务逻辑；调用 coprocessor_movefromRt、sysconf、getpwuid_r、sprintf，使用字符串 "%s:%s:%lu:%lu:%s:%s:%s"，根据条件分支处理，返回处理结果。
// 名称：getpw
// 地址：0x41de3aec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getpw(__uid_t __uid,char *__buffer)

{
  size_t __buflen;
  int iVar1;
  int iVar2;
  char *param2;
  char *param3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulong auStack_48 [6];
  undefined4 *local_30;
  passwd pStack_2c;

  if (__buffer == (char *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  __buflen = sysconf(0x46);
  iVar2 = -(__buflen + 7 & 0xfffffff8);
  *(undefined4 ***)((int)auStack_48 + iVar2) = &local_30;
  iVar1 = getpwuid_r(__uid,&pStack_2c,(char *)((int)auStack_48 + iVar2 + 0x18),__buflen,
                     *(passwd ***)((int)auStack_48 + iVar2));
  if ((iVar1 == 0) && (local_30 != (undefined4 *)0x0)) {
    param2 = (char *)*local_30;
    param3 = (char *)local_30[1];
    *(undefined4 *)((int)auStack_48 + iVar2 + 0x10) = local_30[6];
    *(undefined4 *)((int)auStack_48 + iVar2 + 0xc) = local_30[5];
    *(undefined4 *)((int)auStack_48 + iVar2 + 8) = local_30[4];
    *(undefined4 *)((int)auStack_48 + iVar2 + 4) = local_30[3];
    *(undefined4 *)((int)auStack_48 + iVar2) = local_30[2];
    iVar2 = sprintf(__buffer,"%s:%s:%lu:%lu:%s:%s:%s",param2,param3,
                    *(ulong *)((int)auStack_48 + iVar2),*(ulong *)((int)auStack_48 + iVar2 + 4),
                    *(char **)((int)auStack_48 + iVar2 + 8),
                    *(char **)((int)auStack_48 + iVar2 + 0xc),
                    *(char **)((int)auStack_48 + iVar2 + 0x10));
    iVar2 = iVar2 >> 0x1f;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
