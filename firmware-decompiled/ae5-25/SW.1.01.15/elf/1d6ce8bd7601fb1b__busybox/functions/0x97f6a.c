// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00097f6a
// 地址：0x97f6a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097f6a(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[3];
  if (*param_1 == 0) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    if (*param_1 != 1) {
      return -1;
    }
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0x2c);
  }
  return (iVar1 - iVar2) + -4;
}
