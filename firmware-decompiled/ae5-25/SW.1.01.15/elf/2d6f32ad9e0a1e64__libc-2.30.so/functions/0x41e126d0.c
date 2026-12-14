// 功能：实现 gethostbyaddr：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、malloc，操作全局量 DAT_41e637e0、LAB_41e126fa，根据条件分支处理，包含循环遍历。
// 名称：gethostbyaddr
// 地址：0x41e126d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

hostent * gethostbyaddr(void *__addr,__socklen_t __len,int __type)

{
  char *__ptr;
  char *pcVar1;
  int iVar2;
  size_t __buflen;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  hostent *local_30;
  int local_2c [2];

  local_2c[0] = 0;
  do {
    ExclusiveAccess(0x41e637e0);
    bVar3 = DAT_41e637e0 == 0;
    if (!bVar3) goto LAB_41e126fa;
    bVar3 = (bool)hasExclusiveAccess(0x41e637e0);
  } while (!bVar3);
  DAT_41e637e0 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41e126fa:
  if (!bVar3) {
    FUN_41dc3328();
  }
  if (DAT_41e62304 == (char *)0x0) {
    __buflen = 0x400;
    DAT_41e637e4 = 0x400;
    DAT_41e62304 = malloc(0x400);
    if (DAT_41e62304 != (char *)0x0) goto LAB_41e1270e;
  }
  else {
    __buflen = DAT_41e637e4;
LAB_41e1270e:
    while ((iVar2 = gethostbyaddr_r(__addr,__len,__type,(hostent *)&DAT_41e637e8,DAT_41e62304,
                                    __buflen,&local_30,local_2c), __ptr = DAT_41e62304,
           iVar2 == 0x22 && (local_2c[0] == -1))) {
      __buflen = DAT_41e637e4 << 1;
      DAT_41e637e4 = __buflen;
      pcVar1 = realloc(DAT_41e62304,__buflen);
      if (pcVar1 == (char *)0x0) {
        free(__ptr);
        iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        DAT_41e62304 = pcVar1;
        *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
        goto LAB_41e127b6;
      }
      DAT_41e62304 = pcVar1;
    }
    if (DAT_41e62304 != (char *)0x0) goto LAB_41e1276e;
  }
LAB_41e127b6:
  local_30 = (hostent *)0x0;
LAB_41e1276e:
  iVar2 = DAT_41e637e0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e637e0);
    bVar3 = (bool)hasExclusiveAccess(0x41e637e0);
  } while (!bVar3);
  DAT_41e637e0 = 0;
  if (1 < iVar2) {
    FUN_41d88d10(&DAT_41e637e0,0x81,1);
  }
  if (local_2c[0] != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(int *)((undefined *)0x44 + iVar2) = local_2c[0];
  }
  return local_30;
}
