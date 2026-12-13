// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042b850
// 地址：0x42b850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b850(undefined4 param_1)

{
  char cVar1;

  if ((uint)DAT_91044770 < (uint)DAT_91044771) {
    cVar1 = '\b' - DAT_91044771;
  }
  else {
    cVar1 = -DAT_91044771;
  }
  if ((char)(DAT_91044770 + cVar1) < '\b') {
    *(undefined4 *)((uint)DAT_91044770 * 4 + -0x6efbb88c) = param_1;
    DAT_91044772 = DAT_91044772 + '\x01';
    DAT_91044770 = DAT_91044770 + 1 & 7;
                    /* WARNING: Could not recover jumptable at 0x0042b890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_4cf90001)(DAT_1a800001,0x100);
    return;
  }
  return;
}
