// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_00025a80，操作全局量 LAB_0002651c、DAT_0004223c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000264fc
// 地址：0x264fc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000264fc(int param_1)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  bool bVar4;

  piVar1 = (int *)(param_1 + 0x500);
  do {
    ExclusiveAccess(piVar1);
    bVar4 = *piVar1 == 0;
    if (!bVar4) goto LAB_0002651c;
    bVar4 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar4);
  *piVar1 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002651c:
  if (!bVar4) {
    FUN_000258e4();
  }
  if ((*(uint *)(param_1 + 0x84) & 4) == 0) {
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 4;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
    if (iVar3 < 0) {
      FUN_00025a80();
    }
    lVar2 = syscall(0xf0,param_1 + 0x84,DAT_0004223c,0x7fffffff);
    if ((lVar2 < 0) && (piVar1 = __errno_location(), *piVar1 == 0x26)) {
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1 + 0x84,DAT_0004223c,0x7fffffff);
      return;
    }
  }
  else {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
    if (iVar3 < 0) {
      FUN_00025a80();
      return;
    }
  }
  return;
}
