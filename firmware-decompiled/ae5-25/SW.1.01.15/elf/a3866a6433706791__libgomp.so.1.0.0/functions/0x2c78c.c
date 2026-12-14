// 功能：实现 acc_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4，使用字符串 "device already active"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：acc_init
// 地址：0x2c78c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_init(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  bool bVar3;

  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar3 = DAT_000423fc == 0;
    if (!bVar3) goto LAB_0002c7b0;
    bVar3 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar3);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar3 = true;
LAB_0002c7b0:
  if (!bVar3) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = (**(code **)(iVar1 + 0x1c))();
  if ((iVar2 < 1) || (unaff_r4 = DAT_00042464, iVar2 <= DAT_00042464)) {
    FUN_0002c328(param_1,DAT_00042464,iVar2);
  }
  else {
    unaff_r4 = DAT_00042464 * 0xa0 + iVar1;
    param_1 = (int *)(unaff_r4 + 0x58);
    do {
      ExclusiveAccess(param_1);
      bVar3 = *param_1 == 0;
      if (!bVar3) goto LAB_0002c7ee;
      bVar3 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar3);
    *param_1 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_0002c7ee:
    if (bVar3) goto LAB_0002c7f0;
  }
  FUN_000258e4(param_1);
LAB_0002c7f0:
  if (*(int *)(unaff_r4 + 0x5c) == 1) {
    FUN_0002c2bc(param_1);
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("device already active");
  }
  FUN_0002a0a0(unaff_r4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(param_1);
    iVar2 = *param_1;
    bVar3 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar3);
  *param_1 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(param_1);
  }
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar3 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar3);
  DAT_000423fc = 0;
  DAT_00042408 = iVar1;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  FUN_0002c63c(0xffffffff);
  return;
}
