// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000adf02
// 地址：0xadf02
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000adf02(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;

  thunk_EXT_FUN_10071b32();
  if ((((((*(char *)(param_1 + 0x121) == '\x03') && (_DAT_000026c4 == 0)) && (param_3 != 0)) &&
       (*(char *)(param_1 + 0x124) != '\0')) &&
      ((((param_4 == 0 || (param_4 == 1)) &&
        ((piVar1 = *(int **)(param_1 + 0x78), *piVar1 == 0 &&
         ((*(int *)(param_1 + 8) == 0 && (piVar1[0x23] << 0x1e < 0)))))) &&
       ((int)((uint)*(byte *)(piVar1 + 0x25) << 0x1e) < 0)))) &&
     (-1 < (int)((uint)*(byte *)(piVar1 + 0x25) << 0x1d))) {
                    /* WARNING: Read-only address (ram,0x00028fe1) is written */
    __DT_REL[0x53].r_offset._1_1_ = 0;
  }
  return;
}
