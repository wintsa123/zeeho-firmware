// 功能：实现 readdir_r：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41de1718、LAB_41de1724，根据条件分支处理，包含循环遍历。
// 名称：readdir_r
// 地址：0x41de16e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int readdir_r(DIR *__dirp,dirent *__entry,dirent **__result)

{
  size_t sVar1;
  dirent *pdVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  DIR *pDVar7;
  uint uVar8;
  DIR *__src;
  int iVar9;
  size_t __n;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar5 = *(undefined4 *)((undefined *)0x8 + iVar9);
  pDVar7 = __dirp + 4;
  do {
    ExclusiveAccess(pDVar7);
    bVar10 = *(int *)pDVar7 == 0;
    if (!bVar10) goto LAB_41de1718;
    bVar10 = (bool)hasExclusiveAccess(pDVar7);
  } while (!bVar10);
  *(undefined4 *)pDVar7 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_41de1718:
  if (!bVar10) {
    FUN_41dc3328(pDVar7);
  }
  uVar8 = *(uint *)(__dirp + 0x10);
LAB_41de1724:
  do {
    iVar4 = uVar8 + 0x20;
    if (*(uint *)(__dirp + 0xc) <= uVar8) {
      uVar8 = 0;
      iVar3 = FUN_41de1908(*(undefined4 *)__dirp,__dirp + 0x20,*(undefined4 *)(__dirp + 8));
      iVar4 = 0x20;
      if (iVar3 < 1) {
        if (iVar3 == 0) {
          iVar4 = *(int *)(__dirp + 0x18);
        }
        else {
          iVar4 = *(int *)((undefined *)0x8 + iVar9);
          if (iVar4 == 2) {
            iVar4 = *(int *)(__dirp + 0x18);
            *(undefined4 *)((undefined *)0x8 + iVar9) = uVar5;
          }
          else {
            *(int *)(__dirp + 0x18) = iVar4;
          }
        }
        *__result = (dirent *)0x0;
        goto LAB_41de1780;
      }
      *(int *)(__dirp + 0xc) = iVar3;
    }
    __src = __dirp + iVar4;
    __n = (size_t)*(ushort *)(__src + 8);
    uVar6 = *(undefined4 *)(__src + 4);
    uVar8 = uVar8 + __n;
    *(uint *)(__dirp + 0x10) = uVar8;
    *(undefined4 *)(__dirp + 0x14) = uVar6;
    if (0x10b < __n) {
      sVar1 = strlen((char *)(__src + 0xb));
      __n = sVar1 + 0xc;
      if (0xff < sVar1) {
        *(undefined4 *)(__dirp + 0x18) = 0x24;
        *(undefined4 *)__src = 0;
        goto LAB_41de1724;
      }
    }
    if (*(int *)__src != 0) {
      iVar4 = 0;
      pdVar2 = memcpy(__entry,__src,__n);
      *__result = pdVar2;
      __entry->d_reclen = (ushort)__n;
LAB_41de1780:
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(pDVar7);
        iVar9 = *(int *)pDVar7;
        bVar10 = (bool)hasExclusiveAccess(pDVar7);
      } while (!bVar10);
      *(undefined4 *)pDVar7 = 0;
      if (iVar9 < 2) {
        return iVar4;
      }
      FUN_41d88d10(pDVar7,0x81,1);
      return iVar4;
    }
  } while( true );
}
