// 功能：功能未能确认；可见将 8 写入 piVar1 偏移 1 处的操作。
// 名称：FUN_0001d664
// 地址：0x1d664
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d664(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + 0x2170);
LAB_0001d674:
  piVar1 = (int *)*piVar2;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if ((*(char *)((int)piVar1 + 0x89) != '\0') && ((char)piVar1[1] == '\x01')) goto code_r0x0001d688;
  goto LAB_0001d6ba;
code_r0x0001d688:
  *(undefined1 *)(piVar1 + 1) = 8;
  FUN_0001d4a8(param_1,piVar1,0);
  if ((int *)*piVar2 == piVar1) {
    *(undefined1 *)((int)piVar1 + 0x89) = 0;
    *(undefined1 *)(piVar1 + 1) = 1;
    if (piVar1[0x1f] - 4U < 2) {
      FUN_0001d584(param_1,piVar1);
    }
    if ((int *)*piVar2 == piVar1) {
LAB_0001d6ba:
      *piVar2 = *piVar1;
    }
  }
  goto LAB_0001d674;
}
