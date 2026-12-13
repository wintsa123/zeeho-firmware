// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003600e0
// 地址：0x3600e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00360124) */
/* WARNING: Removing unreachable block (ram,0x003601d4) */
/* WARNING: Removing unreachable block (ram,0x003601dc) */
/* WARNING: Removing unreachable block (ram,0x003601de) */
/* WARNING: Removing unreachable block (ram,0x003601e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003600e0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r7;

  uVar1 = (uint)bRam000000ef;
  if (199 < param_3) {
    uVar1 = (uint)uRam000000e3;
  }
  uRam000000d3 = 0xd3;
  *(uint *)(unaff_r4 + 0xef) = uVar1;
  *(uint *)(unaff_r4 + 0x10f) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x60) = 0x36010c;
  uRam00000113 = 0xd3;
  _DAT_00000060 = 0;
  *(undefined4 *)((uVar1 + 0x17b >> 8) + 0xc) = 0x22;
  DAT_44016444 = 0;
  _DAT_00000052 = 0x2200;
  uRamfffffff1 = 0xffd9;
  _DAT_00000021 = 1;
  _DAT_00009400 = 0x4a00;
  *(undefined2 *)((unaff_r4 + 0xcf) * 0x100 + 0x220001) = 0x4e00;
  DAT_00009600 = 0;
  uRam00000000 = 0;
  _DAT_0000004d = 0;
                    /* WARNING: Could not recover jumptable at 0x003601e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&LAB_00000100)(0x100,0,0xffffff39);
  return;
}
