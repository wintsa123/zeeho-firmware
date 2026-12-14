// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getauxval、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_000221d0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_00020ae0
// 地址：0x20ae0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined8
FUN_00020ae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint uVar3;
  undefined1 uStack00000000;
  undefined1 auStack_70 [84];

  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = getauxval(6);
  }
  if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) {
LAB_00020bdc:
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar3 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
  iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
  FUN_0001f840(iVar1,param_1[2],param_1[4]);
  FUN_00022258(param_1[2],param_1[3]);
  uVar2 = param_1[4];
  param_1[2] = iVar1;
  param_1[3] = uVar3;
  if (uVar2 < 0x1000) {
    if (uVar3 < 0x1000) {
      if (DAT_000c0a70 == 0) {
        DAT_000c0a70 = getauxval(6);
      }
      if ((DAT_000c0a70 - 1 & DAT_000c0a70) != 0) goto LAB_00020bdc;
      uVar3 = DAT_000c0a70 + 0xfff & -DAT_000c0a70;
      iVar1 = FUN_000221d0(uVar3,"InternalMmapVector");
      FUN_0001f840(iVar1,param_1[2],param_1[4]);
      FUN_00022258(param_1[2],param_1[3]);
      uVar2 = param_1[4];
      param_1[2] = iVar1;
      param_1[3] = uVar3;
    }
    FUN_0001f8b0(iVar1 + uVar2,0,0x1000 - uVar2);
  }
  param_1[4] = 0x1000;
  FUN_00023b8c(auStack_70,0x50,"/proc/%d/task/",param_2);
  software_interrupt(0);
  param_1[1] = auStack_70;
  if (auStack_70 < (undefined1 *)0xfffff000 || &param_5 == (undefined1 *)0xfffff070) {
    return CONCAT44(0x4000,param_1);
  }
  FUN_00023d54("Can\'t open /proc/%d/task for reading.\n",param_2);
  return CONCAT44(extraout_r1,param_1);
}
