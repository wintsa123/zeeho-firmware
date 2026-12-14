// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、syscall、__errno_location，操作全局量 DAT_00042448、DAT_0004244c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025cb4
// 地址：0x25cb4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025cb4(uint *param_1,uint param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  while (param_2 == 0) {
    do {
      uVar6 = DAT_00042448;
      iVar3 = DAT_0004244c;
      if (DAT_000421f0 < DAT_00042230) {
        uVar6 = DAT_00042458;
        iVar3 = DAT_0004245c;
      }
      if (uVar6 != 0 || iVar3 != 0) {
        uVar4 = 0;
        iVar5 = 0;
        do {
          if (*param_1 != 0) goto LAB_00025d0a;
          bVar7 = 0xfffffffe < uVar4;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + (uint)bVar7;
        } while (iVar5 != iVar3 || uVar4 != uVar6);
      }
      do {
        ExclusiveAccess(param_1);
        bVar7 = *param_1 == 0;
        if (!bVar7) goto LAB_00025d46;
        bVar7 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar7);
      *param_1 = 0x80000000;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_00025d46:
      if (bVar7) {
        lVar1 = syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
          DAT_00042238 = DAT_00042238 & 0xffffff7f;
          DAT_0004223c = DAT_0004223c & 0xffffff7f;
          syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        }
        param_2 = *param_1;
        goto LAB_00025d6e;
      }
LAB_00025d0a:
      uVar6 = *param_1;
      param_2 = uVar6;
      if ((int)uVar6 < 0) goto LAB_00025d6e;
    } while (uVar6 == 0);
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == uVar6;
      if (!bVar7) goto LAB_00025d28;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = uVar6 - 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_00025d28:
    if (bVar7) {
      return;
    }
  }
LAB_00025d6e:
  do {
    uVar6 = param_2;
    if ((uVar6 & 0x7fffffff) == 0) {
      do {
        ExclusiveAccess(param_1);
        param_2 = *param_1;
        bVar7 = param_2 == uVar6;
        if (!bVar7) goto LAB_00025df6;
        bVar7 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar7);
      *param_1 = 0x80000000;
      DataMemoryBarrier(0x1b);
      bVar7 = true;
LAB_00025df6:
      if (bVar7) {
        uVar6 = DAT_00042448;
        iVar3 = DAT_0004244c;
        if (DAT_000421f0 < DAT_00042230) {
          uVar6 = DAT_00042458;
          iVar3 = DAT_0004245c;
        }
        if (uVar6 != 0 || iVar3 != 0) {
          uVar4 = 0;
          iVar5 = 0;
          do {
            if (*param_1 != 0x80000000) goto LAB_00025e32;
            bVar7 = 0xfffffffe < uVar4;
            uVar4 = uVar4 + 1;
            iVar5 = iVar5 + (uint)bVar7;
          } while (iVar5 != iVar3 || uVar4 != uVar6);
        }
        lVar1 = syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
          DAT_00042238 = DAT_00042238 & 0xffffff7f;
          DAT_0004223c = DAT_0004223c & 0xffffff7f;
          syscall(0xf0,param_1,DAT_00042238,0x80000000,0);
        }
LAB_00025e32:
        param_2 = *param_1;
      }
      else {
      }
      goto LAB_00025d6e;
    }
    do {
      ExclusiveAccess(param_1);
      param_2 = *param_1;
      bVar7 = param_2 == uVar6;
      if (!bVar7) goto LAB_00025d90;
      bVar7 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar7);
    *param_1 = (uVar6 & 0x7fffffff) - 1 | 0x80000000;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_00025d90:
    if (bVar7) {
      if ((((uVar6 & 0x7ffffffe) == 0) || (lVar1 = syscall(0xf0,param_1,DAT_0004223c,1), -1 < lVar1)
          ) || (piVar2 = __errno_location(), *piVar2 != 0x26)) {
        return;
      }
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1,DAT_0004223c,1);
      return;
    }
  } while( true );
}
