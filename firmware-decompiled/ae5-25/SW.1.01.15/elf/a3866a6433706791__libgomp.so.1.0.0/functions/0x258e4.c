// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、syscall、__errno_location，操作全局量 DAT_00042448、DAT_0004244c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000258e4
// 地址：0x258e4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000258e4(int *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  while (param_2 == 1) {
    uVar2 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar2 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar2 == 0 && iVar6 == 0) goto LAB_00025958;
    uVar4 = 0;
    iVar5 = 0;
    while (*param_1 == 1) {
      bVar7 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + (uint)bVar7;
      if (iVar5 == iVar6 && uVar4 == uVar2) goto LAB_00025958;
    }
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == 0;
      if (!bVar7) goto LAB_0002594c;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_0002594c:
    if (bVar7) {
      return;
    }
  }
LAB_0002599c:
  do {
    do {
      ExclusiveAccess(param_1);
      iVar6 = *param_1;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      return;
    }
    uVar2 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar2 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar2 != 0 || iVar6 != 0) {
      uVar4 = 0;
      iVar5 = 0;
      do {
        if (*param_1 != -1) goto LAB_0002599c;
        bVar7 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + (uint)bVar7;
      } while (iVar5 != iVar6 || uVar4 != uVar2);
    }
    lVar1 = syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
    if ((lVar1 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
    }
  } while( true );
LAB_00025958:
  do {
    ExclusiveAccess(param_1);
    iVar6 = *param_1;
    bVar7 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar7);
  *param_1 = -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 == 0) {
    return;
  }
  lVar1 = syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
  if ((lVar1 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
    DAT_00042238 = DAT_00042238 & 0xffffff7f;
    DAT_0004223c = DAT_0004223c & 0xffffff7f;
    syscall(0xf0,param_1,DAT_00042238,0xffffffff,0);
  }
  goto LAB_0002599c;
}
