// 功能：实现 CsrDirStat：处理相关业务逻辑；调用 __xstat、FUN_00291e04、__errno_location、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrDirStat
// 地址：0x2923d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirStat(char *param_1,__off_t *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  stat sStack_70;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = __xstat(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    FUN_00291e04(param_2 + 2,&sStack_70.st_mtim);
    *param_2 = sStack_70.st_size;
    if ((sStack_70.st_mode & 0xf000) == 0x4000) {
      uVar4 = 1;
    }
    else {
      uVar4 = 2;
    }
    if ((sStack_70.st_mode & 0x100) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 4;
    }
    if ((sStack_70.st_mode & 0x80) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = 8;
    }
    if ((sStack_70.st_mode & 0x40) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0x10;
    }
    if ((sStack_70.st_mode & 0x10) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0x40;
    }
    if ((sStack_70.st_mode & 8) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x80;
    }
    if ((sStack_70.st_mode & 4) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0x100;
    }
    if ((sStack_70.st_mode & 2) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0x200;
    }
    if ((sStack_70.st_mode & 1) == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0x400;
    }
    *(ushort *)(param_2 + 1) =
         uVar12 | uVar11 | uVar4 | (ushort)sStack_70.st_mode & 0x20 | uVar5 | uVar6 | uVar7 | uVar8
                           | uVar9 | uVar10;
    uVar3 = 0;
  }
  else {
    piVar2 = __errno_location();
    if (*piVar2 == 2) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
