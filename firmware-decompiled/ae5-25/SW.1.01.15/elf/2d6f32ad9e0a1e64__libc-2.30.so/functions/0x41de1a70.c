// 功能：实现 readdir64：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41de1a9c，根据条件分支处理，包含循环遍历。
// 名称：readdir64
// 地址：0x41de1a70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

dirent64 * readdir64(DIR *__dirp)

{
  __ino64_t _Var1;
  __off64_t _Var2;
  int iVar3;
  uint uVar4;
  dirent64 *pdVar5;
  int iVar6;
  DIR *pDVar7;
  int iVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pDVar7 = __dirp + 4;
  uVar9 = *(undefined4 *)((undefined *)0x8 + iVar8);
  do {
    ExclusiveAccess(pDVar7);
    bVar10 = *(int *)pDVar7 == 0;
    if (!bVar10) goto LAB_41de1a9c;
    bVar10 = (bool)hasExclusiveAccess(pDVar7);
  } while (!bVar10);
  *(undefined4 *)pDVar7 = 1;
  DataMemoryBarrier(0x1b);
  bVar10 = true;
LAB_41de1a9c:
  if (!bVar10) {
    FUN_41dc3328(pDVar7);
  }
  uVar4 = *(uint *)(__dirp + 0x10);
  do {
    iVar6 = uVar4 + 0x20;
    if (*(uint *)(__dirp + 0xc) <= uVar4) {
      iVar6 = 0x20;
      iVar3 = getdents64(*(undefined4 *)__dirp,__dirp + 0x20,*(undefined4 *)(__dirp + 8));
      uVar4 = 0;
      if (iVar3 < 1) {
        if ((iVar3 == 0) || (*(int *)((undefined *)0x8 + iVar8) == 2)) {
          pdVar5 = (dirent64 *)0x0;
          *(undefined4 *)((undefined *)0x8 + iVar8) = uVar9;
        }
        else {
          pdVar5 = (dirent64 *)0x0;
        }
        break;
      }
      *(int *)(__dirp + 0xc) = iVar3;
    }
    pdVar5 = (dirent64 *)(__dirp + iVar6);
    _Var1 = pdVar5->d_ino;
    iVar6 = *(int *)((int)&pdVar5->d_ino + 4);
    _Var2 = pdVar5->d_off;
    uVar4 = uVar4 + pdVar5->d_reclen;
    *(uint *)(__dirp + 0x10) = uVar4;
    *(int *)(__dirp + 0x14) = (int)_Var2;
  } while (iVar6 == 0 && (int)_Var1 == 0);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(pDVar7);
    iVar8 = *(int *)pDVar7;
    bVar10 = (bool)hasExclusiveAccess(pDVar7);
  } while (!bVar10);
  *(undefined4 *)pDVar7 = 0;
  if (iVar8 < 2) {
    return pdVar5;
  }
  FUN_41d88d10(pDVar7,0x81,1);
  return pdVar5;
}
