// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a5f90
// 地址：0xa5f90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a5fe4) */
/* WARNING: Removing unreachable block (ram,0x000a6044) */
/* WARNING: Removing unreachable block (ram,0x000a604e) */
/* WARNING: Removing unreachable block (ram,0x000a5fea) */
/* WARNING: Removing unreachable block (ram,0x000a6030) */
/* WARNING: Removing unreachable block (ram,0x000a5ff8) */
/* WARNING: Removing unreachable block (ram,0x000a6022) */
/* WARNING: Removing unreachable block (ram,0x000a6016) */
/* WARNING: Removing unreachable block (ram,0x000a602c) */
/* WARNING: Removing unreachable block (ram,0x000a6020) */
/* WARNING: Removing unreachable block (ram,0x000a6032) */
/* WARNING: Removing unreachable block (ram,0x000a6060) */
/* WARNING: Removing unreachable block (ram,0x000a608c) */
/* WARNING: Removing unreachable block (ram,0x000a60bc) */
/* WARNING: Removing unreachable block (ram,0x000a60a6) */
/* WARNING: Removing unreachable block (ram,0x000a60c6) */
/* WARNING: Removing unreachable block (ram,0x000a60b0) */
/* WARNING: Removing unreachable block (ram,0x000a60c8) */
/* WARNING: Removing unreachable block (ram,0x000a5fd0) */
/* WARNING: Removing unreachable block (ram,0x000a606c) */
/* WARNING: Removing unreachable block (ram,0x000a6072) */
/* WARNING: Removing unreachable block (ram,0x000a60b2) */
/* WARNING: Removing unreachable block (ram,0x000a607a) */
/* WARNING: Removing unreachable block (ram,0x000a6080) */
/* WARNING: Removing unreachable block (ram,0x000a60d0) */
/* WARNING: Removing unreachable block (ram,0x000a60d2) */
/* WARNING: Removing unreachable block (ram,0x000a60ea) */
/* WARNING: Removing unreachable block (ram,0x000a60f4) */
/* WARNING: Removing unreachable block (ram,0x000a5fd4) */
/* WARNING: Removing unreachable block (ram,0x000a5fda) */
/* WARNING: Removing unreachable block (ram,0x000a606a) */

undefined4 FUN_000a5f90(int *param_1)

{
  uint uVar1;

  uVar1 = 0;
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
                    /* WARNING: Read-only address (ram,0x00028f94) is written */
                    /* WARNING: Read-only address (ram,0x00028f96) is written */
                    /* WARNING: Read-only address (ram,0x00028f98) is written */
                    /* WARNING: Read-only address (ram,0x00028f9a) is written */
    thunk_EXT_FUN_10097d08(uVar1 + 0x290e0,param_1[1],*(undefined2 *)(param_1 + 2));
    uVar1 = *(ushort *)(param_1 + 2) + uVar1 & 0xffff;
  }
                    /* WARNING: Read-only address (ram,0x00028f94) is written */
                    /* WARNING: Read-only address (ram,0x00028f96) is written */
                    /* WARNING: Read-only address (ram,0x00028f98) is written */
                    /* WARNING: Read-only address (ram,0x00028f9a) is written */
                    /* WARNING: Read-only address (ram,0x00028f94) is written */
                    /* WARNING: Read-only address (ram,0x00028f96) is written */
                    /* WARNING: Read-only address (ram,0x00028f98) is written */
                    /* WARNING: Read-only address (ram,0x00028f9a) is written */
  return 0;
}
