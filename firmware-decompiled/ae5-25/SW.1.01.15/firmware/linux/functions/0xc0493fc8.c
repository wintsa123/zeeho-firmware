// 功能：功能未能确认；可见对 __percpu_down_read 的调用。
// 名称：__sb_start_write
// 地址：0xc0493fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sb_start_write(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 + 0x174;
  iVar2 = param_2 * 0x3c + -0x3c;
  iVar3 = param_1 + iVar2;
  if (param_3 == 0) {
    **(int **)(iVar3 + 0x20) = **(int **)(iVar3 + 0x20) + 1;
    uVar1 = 1;
    if (*(int *)(param_1 + iVar2) != 0) {
      uVar1 = __percpu_down_read(iVar3,1);
    }
    return uVar1;
  }
  **(int **)(iVar3 + 0x20) = **(int **)(iVar3 + 0x20) + 1;
  if (*(int *)(param_1 + iVar2) != 0) {
    __percpu_down_read(iVar3,0);
  }
  return 1;
}
