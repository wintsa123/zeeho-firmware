// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a994e
// 地址：0xa994e
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a994e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x3d;
  if ((((DAT_00002dac != '\0') && (param_2 != 0xff)) &&
      ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1e) < 0)) &&
     (iVar1 = thunk_EXT_FUN_10097c68(_DAT_00002da4 + param_2 * 0x30,0x1009afb6,0x10,param_4,param_4)
     , iVar1 != 0)) {
                    /* WARNING: Read-only address (ram,0x00028fe0) is written */
    __DT_REL[0x53].r_offset._0_1_ = 1;
    thunk_EXT_FUN_10099b0a(iVar2,param_2 * 6 + 0xc4794);
    thunk_EXT_FUN_10003e92(0,"Setup ownAddr",iVar2,6);
    return;
  }
  iVar1 = -((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) >> 0x1f);
                    /* WARNING: Read-only address (ram,0x00028fe0) is written */
  __DT_REL[0x53].r_offset._0_1_ = (undefined1)iVar1;
  if (iVar1 == 0) {
    thunk_EXT_FUN_10099b0a(iVar2,&DAT_00002414);
    return;
  }
  thunk_EXT_FUN_10099b0a(iVar2,_DAT_00000704 + 0x3d);
  return;
}
