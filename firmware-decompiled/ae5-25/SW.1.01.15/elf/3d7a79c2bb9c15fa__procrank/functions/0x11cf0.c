// 功能：功能未能确认；可见返回表达式 DAT_000240d0 * iVar1。
// 名称：FUN_00011cf0
// 地址：0x11cf0
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00011cf0(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_00011c2c(*(undefined4 *)(*param_1 + 0xc),0,*(undefined4 *)(*param_2 + 0xc),0);
  return DAT_000240d0 * iVar1;
}
