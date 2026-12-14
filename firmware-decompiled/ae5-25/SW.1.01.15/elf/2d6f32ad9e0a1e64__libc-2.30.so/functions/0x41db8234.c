// 功能：实现 fgets：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41db827a，根据条件分支处理，包含循环遍历。
// 名称：fgets
// 地址：0x41db8234
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * fgets(char *__s,int __n,FILE *__stream)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n < 1) {
    return (char *)0x0;
  }
  if (__n == 1) {
    *__s = '\0';
  }
  else {
    uVar4 = __stream->_flags;
    if (-1 < (int)(uVar4 << 0x10)) {
      piVar1 = __stream->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar5 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == 0;
          if (!bVar6) goto LAB_41db827a;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_41db827a:
        if (!bVar6) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        uVar4 = __stream->_flags;
        piVar1[2] = iVar5 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    __stream->_flags = uVar4 & 0xffffffdf;
    iVar5 = _IO_getline(__stream,__s,__n + -1,10,1);
    if (iVar5 == 0) {
      uVar3 = __stream->_flags;
      __s = (char *)0x0;
    }
    else {
      uVar3 = __stream->_flags;
      if (((int)(uVar3 << 0x1a) < 0) &&
         (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(int *)((undefined *)0x8 + iVar2) != 0xb)) {
        __s = (char *)0x0;
      }
      else {
        __s[iVar5] = '\0';
        uVar3 = __stream->_flags;
      }
    }
    uVar3 = uVar4 & 0x20 | uVar3;
    __stream->_flags = uVar3;
    if (-1 < (int)(uVar3 << 0x10)) {
      piVar1 = __stream->_lock;
      iVar5 = piVar1[1];
      piVar1[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        piVar1[2] = 0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          iVar5 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = 0;
        if (1 < iVar5) {
          FUN_41d88d10(piVar1,0x81,1);
        }
      }
    }
  }
  return __s;
}
