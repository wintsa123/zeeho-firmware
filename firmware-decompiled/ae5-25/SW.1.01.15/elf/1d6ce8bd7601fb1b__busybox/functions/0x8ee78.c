// 功能：功能未能确认。
// 名称：FUN_0008ee78
// 地址：0x8ee78
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008ee78(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_000a51b8 + param_1 * 4);
  if ((param_2 != 0) && (1 < param_1)) {
    iVar1 = iVar1 + 0x15180;
  }
  return iVar1;
}
