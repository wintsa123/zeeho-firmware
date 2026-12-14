// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cbac、FUN_000974ac，使用字符串 "RCPT TO:<%s>"，根据条件分支处理，读写参数对象字段。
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
