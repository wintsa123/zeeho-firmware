// 功能：功能未能确认；可见对 __percpu_up_read 的调用。
// 名称：__sb_end_write
// 地址：0xc0493fa4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sb_end_write(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_2 * 0x3c + -0x3c;
  if (*(int *)(param_1 + 0x174 + iVar1) == 0) {
    piVar2 = *(int **)(param_1 + 0x174 + iVar1 + 0x20);
    *piVar2 = *piVar2 + -1;
    return;
  }
  __percpu_up_read();
  return;
}
