// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 readdir、fnmatch、strlen、CsrPmemAlloc、strncpy，操作全局量 LAB_00291e9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00291e60
// 地址：0x291e60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00291e60(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  dirent *pdVar3;
  size_t sVar4;
  size_t sVar5;
  char *__dest;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  undefined4 uVar15;
  char *__name;
  stat sStack_88;
  int local_2c;

  local_2c = __stack_chk_guard;
  do {
    do {
      pdVar3 = readdir((DIR *)*param_1);
      if (pdVar3 == (dirent *)0x0) {
        uVar15 = 0;
        goto LAB_00291e9a;
      }
      __name = pdVar3->d_name;
      iVar2 = fnmatch((char *)param_1[2],__name,2);
    } while (iVar2 != 0);
    sVar4 = strlen((char *)param_1[1]);
    sVar5 = strlen(__name);
    sVar5 = sVar5 + sVar4 + 1;
    __dest = (char *)CsrPmemAlloc(sVar5);
    strncpy(__dest,(char *)param_1[1],sVar5);
    strncat(__dest,__name,~sVar4 + sVar5);
    iVar2 = __xstat(3,__dest,&sStack_88);
    CsrPmemFree(__dest);
  } while (iVar2 != 0);
  FUN_00291e04(param_2 + 3,&sStack_88.st_mtim);
  uVar6 = CsrStrDup(__name);
  uVar15 = 1;
  *param_2 = uVar6;
  param_2[1] = sStack_88.st_size;
  if ((sStack_88.st_mode & 0xf000) == 0x4000) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  if ((sStack_88.st_mode & 0x100) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 4;
  }
  if ((sStack_88.st_mode & 0x80) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 8;
  }
  if ((sStack_88.st_mode & 0x40) == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0x10;
  }
  if ((sStack_88.st_mode & 0x10) == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x40;
  }
  if ((sStack_88.st_mode & 8) == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0x80;
  }
  if ((sStack_88.st_mode & 4) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0x100;
  }
  if ((sStack_88.st_mode & 2) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x200;
  }
  if ((sStack_88.st_mode & 1) == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x400;
  }
  *(ushort *)(param_2 + 2) =
       uVar14 | uVar13 | uVar1 | (ushort)sStack_88.st_mode & 0x20 | uVar7 | uVar8 | uVar9 | uVar10 |
                         uVar11 | uVar12;
LAB_00291e9a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar15);
  }
  return;
}
