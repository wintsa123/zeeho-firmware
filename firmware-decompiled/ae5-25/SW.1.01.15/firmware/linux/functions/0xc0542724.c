// 功能：功能未能确认；可见循环处理逻辑。
// 名称：textsearch_unregister
// 地址：0xc0542724
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 textsearch_unregister(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = DAT_c081d110;
  if ((int **)DAT_c081d110 != &DAT_c081d110) {
    do {
      if (piVar2 + -7 == param_1) {
        piVar3 = (int *)piVar2[1];
        iVar1 = *piVar2;
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        piVar2[1] = 0x200;
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_c081d110);
  }
  return 0xfffffffe;
}
