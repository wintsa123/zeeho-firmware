// 功能：功能未能确认；函数体调用了 FUN_0007cbac、FUN_000974ac。
// 名称：FUN_0007cc44
// 地址：0x7cc44
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007cc44(char *param_1)

{
  int iVar1;

  if ((*param_1 == '\0') || (iVar1 = FUN_0007cbac("RCPT TO:<%s>",param_1,0xffffffff), iVar1 == 0xfa)
     ) {
    return;
  }
  FUN_000974ac("Bad recipient: <%s>",param_1);
  return;
}
