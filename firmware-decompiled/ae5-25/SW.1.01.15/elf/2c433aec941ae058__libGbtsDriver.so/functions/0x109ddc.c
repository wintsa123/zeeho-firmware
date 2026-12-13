// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00109ddc
// 地址：0x109ddc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00109ddc(int param_1,short *param_2)

{
  int iVar1;

  if (param_1 != 7) {
    thunk_EXT_FUN_1002a48a(param_1,param_2);
    return;
  }
  iVar1 = (*(code *)0x50)(&DAT_00019ad8);
  if (iVar1 != 0) {
    *param_2 = *(short *)(iVar1 + 2) + 4;
    if ((*(char *)(iVar1 + 10) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      *(undefined1 *)(iVar1 + 7) = DAT_00057428;
      DAT_00057428 = 0;
      return;
    }
    *(undefined1 *)(iVar1 + 7) = 1;
                    /* WARNING: Read-only address (ram,0x00010121) is written */
    DWORD_ARRAY_00010120[0]._1_1_ = 0;
  }
  return;
}
