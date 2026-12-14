// 功能：实现 putgrent：处理相关业务逻辑；调用 FUN_41e1e8b0、FUN_41e1e8cc、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s:%s::"，并访问全局量 LAB_41de2a3e，根据条件分支处理。
// 名称：putgrent
// 地址：0x41de29d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putgrent(group *__p,FILE *__f)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *param3;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((((__p == (group *)0x0 || __f == (FILE *)0x0) || (__p->gr_name == (char *)0x0)) ||
      (iVar1 = FUN_41e1e8b0(), iVar1 == 0)) ||
     ((iVar1 = FUN_41e1e8b0(__p->gr_passwd), iVar1 == 0 ||
      (iVar1 = FUN_41e1e8cc(__p->gr_mem), iVar1 == 0)))) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (-1 < __f->_flags << 0x10) {
    piVar2 = __f->_lock;
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar2[2] != iVar1 + -0x4c0) {
      do {
        ExclusiveAccess(piVar2);
        bVar5 = *piVar2 == 0;
        if (!bVar5) goto LAB_41de2a3e;
        bVar5 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar5);
      *piVar2 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41de2a3e:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar2 = __f->_lock;
      piVar2[2] = iVar1 + -0x4c0;
    }
    piVar2[1] = piVar2[1] + 1;
  }
  pcVar4 = __p->gr_name;
  param3 = __p->gr_passwd;
  if ((*pcVar4 - 0x2bU & 0xfd) == 0) {
    if (param3 == (char *)0x0) {
      param3 = "";
    }
    iVar1 = fprintf(__f,"%s:%s::",pcVar4,param3);
  }
  else {
    if (param3 == (char *)0x0) {
      param3 = "";
    }
    iVar1 = fprintf(__f,"%s:%s:%lu:",pcVar4,param3,__p->gr_gid);
  }
  if (iVar1 < 0) {
    if (__f->_flags << 0x10 < 0) {
      return -1;
    }
    piVar2 = __f->_lock;
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return -1;
    }
    piVar2[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 0;
  }
  else {
    if ((__p->gr_mem == (char **)0x0) || (*__p->gr_mem == (char *)0x0)) {
LAB_41de2aca:
      pcVar4 = __f->_IO_write_ptr;
      if (pcVar4 < __f->_IO_write_end) {
        __f->_IO_write_ptr = pcVar4 + 1;
        *pcVar4 = '\n';
        iVar1 = 0;
        if ((__f->_flags & 0x8000U) != 0) {
          return 0;
        }
      }
      else {
        iVar1 = __overflow(__f,10);
        iVar1 = iVar1 >> 0x1f;
        if (__f->_flags << 0x10 < 0) {
          return iVar1;
        }
      }
      piVar2 = __f->_lock;
      iVar3 = piVar2[1];
      piVar2[1] = iVar3 + -1;
      if (iVar3 + -1 != 0) {
        return iVar1;
      }
      piVar2[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar5 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar5);
      *piVar2 = 0;
      if (iVar3 < 2) {
        return iVar1;
      }
      FUN_41d88d10(piVar2,0x81,1);
      return iVar1;
    }
    iVar1 = 0;
    pcVar4 = "%s";
    while( true ) {
      iVar1 = iVar1 + 1;
      iVar3 = fprintf(__f,pcVar4);
      if (iVar3 < 0) break;
      if (__p->gr_mem[iVar1] == (char *)0x0) goto LAB_41de2aca;
      if (iVar1 == 0) {
        pcVar4 = "%s";
      }
      else {
        pcVar4 = ",%s";
      }
    }
    if (__f->_flags << 0x10 < 0) {
      return -1;
    }
    piVar2 = __f->_lock;
    iVar1 = piVar2[1];
    piVar2[1] = iVar1 + -1;
    if (iVar1 + -1 != 0) {
      return -1;
    }
    piVar2[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      bVar5 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar5);
    *piVar2 = 0;
  }
  if (1 < iVar1) {
    FUN_41d88d10(piVar2,0x81,1);
  }
  return -1;
}
