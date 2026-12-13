// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrBtSdUtilUuid32Check
// 地址：0x193c60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00193ca8) */

void CsrBtSdUtilUuid32Check(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if ((*(short *)(param_1 + 0x88) != 0) && (piVar2 = *(int **)(param_1 + 0x84), *piVar2 != param_2))
  {
    piVar1 = piVar2 + (ushort)(*(short *)(param_1 + 0x88) - 1);
    do {
      if (piVar2 == piVar1) {
        return;
      }
      piVar2 = piVar2 + 1;
    } while (*piVar2 != param_2);
  }
  return;
}
