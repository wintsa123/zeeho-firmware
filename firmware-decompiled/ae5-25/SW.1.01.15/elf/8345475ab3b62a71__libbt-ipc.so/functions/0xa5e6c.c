// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a5e6c
// 地址：0xa5e6c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a5e94) */
/* WARNING: Removing unreachable block (ram,0x000a5e9e) */
/* WARNING: Removing unreachable block (ram,0x000a5eaa) */
/* WARNING: Removing unreachable block (ram,0x000a5eae) */
/* WARNING: Removing unreachable block (ram,0x000a5eb2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a5e6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;

  if ((int)((uint)DAT_0000251c << 0x1c) < 0) {
    bVar3 = param_2 != 0;
                    /* WARNING: Read-only address (ram,0x00028f88) is written */
    uVar1 = bVar3 | 0x354;
    bVar2 = 0;
    if (uVar1 != 0) {
      do {
        bVar2 = bVar2 + 1;
        uVar1 = uVar1 & uVar1 - 1;
      } while (uVar1 != 0);
      if (5 < bVar2) {
                    /* WARNING: Read-only address (ram,0x00028f86) is written */
        __DT_REL[0x47].r_info._2_1_ = 1;
        param_2 = 0x72;
      }
    }
    __DT_REL[0x48].r_offset._0_2_ = (bVar3 | 0x4754) << 1;
                    /* WARNING: Read-only address (ram,0x00028f88) is written */
    if (param_2 != 0) {
      thunk_EXT_FUN_10097e8a(_DAT_00003d0c,0x200,(short)__DT_REL[0x48].r_offset,param_2,param_4);
      thunk_EXT_FUN_1008d30c(0x3cd0,param_1,0,3);
      _DAT_0000304a = _DAT_0000304a + 1;
    }
    thunk_EXT_FUN_1008c974(0x4294,param_2 == 0,_DAT_00003d0c,param_1);
  }
  return;
}
