// 功能：实现 getnetbyname：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e638ac、LAB_41e13c0a，根据条件分支处理，包含循环遍历。
// 名称：getnetbyname
// 地址：0x41e13be4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

netent * getnetbyname(char *__name)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  netent *local_30;
  int local_2c [2];

  local_2c[0] = 0;
  do {
    ExclusiveAccess(0x41e638ac);
    bVar3 = DAT_41e638ac == 0;
    if (!bVar3) goto LAB_41e13c0a;
    bVar3 = (bool)hasExclusiveAccess(0x41e638ac);
  } while (!bVar3);
  DAT_41e638ac = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e13c0a:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e62318 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e638b0 = 0x400;
    DAT_41e62318 = malloc(0x400);
    if (DAT_41e62318 != (char *)0x0) goto LAB_41e13c1c;
  }
  else {
    __buflen = DAT_41e638b0;
LAB_41e13c1c:
    while ((iVar2 = getnetbyname_r(__name,(netent *)&DAT_41e638b4,DAT_41e62318,__buflen,&local_30,
                                   local_2c), __ptr = DAT_41e62318, iVar2 == 0x22 &&
           (local_2c[0] == -1))) {
      __buflen = DAT_41e638b0 << 1;
      DAT_41e638b0 = __buflen;
      pcVar1 = realloc(DAT_41e62318,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62318 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e13cba;
      }
      DAT_41e62318 = pcVar1;
    }
    if (DAT_41e62318 != (char *)0x0) goto LAB_41e13c6e;
  }
LAB_41e13cba:
  local_30 = (netent *)0x0;
LAB_41e13c6e:
  iVar2 = DAT_41e638ac;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e638ac);
    bVar3 = (bool)hasExclusiveAccess(0x41e638ac);
  } while (!bVar3);
  DAT_41e638ac = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e638ac,0x81,1);
  }
  if (local_2c[0] != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x44 + iVar2) = local_2c[0];
  }
  return local_30;
}
