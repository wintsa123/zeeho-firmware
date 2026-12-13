// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a4c14
// 地址：0xa4c14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a4c54) */

void FUN_000a4c14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;

  iVar1 = 0;
  bVar2 = true;
  while( true ) {
    if (!bVar2) {
                    /* WARNING: Read-only address (ram,0x00028f42) is written */
      FUN_000a46d8(0x47,0,param_3,param_4,param_4);
      (*(code *)8)(0x19,0,0,0,0);
                    /* WARNING: Read-only address (ram,0x00028f42) is written */
      __DT_REL[0x3f].r_offset._2_1_ = 5;
      return;
    }
    iVar1 = iVar1 + 1;
                    /* WARNING: Read-only address (ram,0x00028f42) is written */
    __DT_REL[0x3f].r_offset._2_1_ = 5;
    if (7 < iVar1) break;
    bVar2 = false;
  }
  FUN_0007bf50(0x19,0);
                    /* WARNING: Read-only address (ram,0x00028f42) is written */
  __DT_REL[0x3f].r_offset._2_1_ = 0;
  return;
}
