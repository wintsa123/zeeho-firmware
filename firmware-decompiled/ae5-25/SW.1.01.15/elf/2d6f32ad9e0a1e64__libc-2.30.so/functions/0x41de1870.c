// 功能：实现 seekdir：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、lseek，操作全局量 LAB_41de188e，根据条件分支处理，包含循环遍历。
// 名称：seekdir
// 地址：0x41de1870
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void seekdir(DIR *__dirp,long __pos)

{
  int iVar1;
  DIR *pDVar2;
  bool bVar3;

  pDVar2 = __dirp + 4;
  do {
    ExclusiveAccess(pDVar2);
    bVar3 = *(int *)pDVar2 == 0;
    if (!bVar3) goto LAB_41de188e;
    bVar3 = (bool)hasExclusiveAccess(pDVar2);
  } while (!bVar3);
  *(undefined4 *)pDVar2 = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_41de188e:
  if (!bVar3) {
    FUN_41dc3328(pDVar2);
  }
  lseek(*(int *)__dirp,__pos,0);
  *(long *)(__dirp + 0x14) = __pos;
  *(undefined4 *)(__dirp + 0xc) = 0;
  *(undefined4 *)(__dirp + 0x10) = 0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pDVar2);
    iVar1 = *(int *)pDVar2;
    bVar3 = (bool)hasExclusiveAccess(pDVar2);
  } while (!bVar3);
  *(undefined4 *)pDVar2 = 0;
  if (iVar1 < 2) {
    return;
  }
  FUN_41d88d10(pDVar2,0x81,1);
  return;
}
