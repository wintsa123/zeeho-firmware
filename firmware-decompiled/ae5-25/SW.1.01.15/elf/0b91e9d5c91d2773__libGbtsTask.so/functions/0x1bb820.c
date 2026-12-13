// 功能：功能未能确认；可见调用方 CsrBtBnepHandler。
// 名称：FUN_001bb820
// 地址：0x1bb820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bb864) */

void FUN_001bb820(short *param_1)

{
  int *piVar1;

  if (DAT_0047f2a8 != (int *)0x0) {
    piVar1 = DAT_0047f2a8;
    do {
      if (((*(short *)((int)piVar1 + 0x12) == *param_1) && ((short)piVar1[5] == param_1[1])) &&
         (*(short *)((int)piVar1 + 0x16) == param_1[2])) {
        return;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}
