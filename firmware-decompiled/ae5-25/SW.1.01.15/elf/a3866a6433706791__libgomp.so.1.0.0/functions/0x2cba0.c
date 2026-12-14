// 功能：实现 acc_set_device_type：设置、写入或发送数据；调用 coprocessor_movefromRt、FUN_0002881c、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "acc_set_device_type in \'acc data\' region"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：acc_set_device_type
// 地址：0x2cba0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_set_device_type(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)((undefined *)0x40 + iVar1);
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar5 = DAT_000423fc == 0;
    if (!bVar5) goto LAB_0002cbd0;
    bVar5 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar5);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002cbd0:
  if (!bVar5) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = DAT_00042464 * 0xa0 + iVar1;
  piVar4 = (int *)(iVar2 + 0x58);
  do {
    ExclusiveAccess(piVar4);
    bVar5 = *piVar4 == 0;
    DAT_00042408 = iVar1;
    if (!bVar5) goto LAB_0002cc08;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 1;
  DataMemoryBarrier(0x1b);
  bVar5 = true;
LAB_0002cc08:
  if (!bVar5) {
    FUN_000258e4(piVar4);
  }
  if (*(int *)(iVar2 + 0x5c) == 0) {
    FUN_0002a0a0(iVar2);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    bVar5 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar5);
  *piVar4 = 0;
  if (iVar2 < 0) {
    FUN_00025a80(piVar4);
  }
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar5 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar5);
  DAT_000423fc = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  if ((piVar3 != (int *)0x0) && (*piVar3 != iVar1)) {
    *piVar3 = 0;
    piVar3[1] = 0;
    if (piVar3[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("acc_set_device_type in \'acc data\' region");
    }
  }
  FUN_0002c63c(0xffffffff);
  return;
}
