// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtCmIncomingSecRegisterDeregisterRequired
// 地址：0x1b3364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b33b8) */

void CsrBtCmIncomingSecRegisterDeregisterRequired(int param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x5d8);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((piVar1[3] != 0 && (*(byte *)(piVar1[3] + 0xc) == param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}
