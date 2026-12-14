// 功能：实现 BtTransport_Q_printAllNode：输出日志或调试信息；操作全局量 DAT_00022084，包含循环遍历。
// 名称：BtTransport_Q_printAllNode
// 地址：0x10dbc
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

void BtTransport_Q_printAllNode(void)

{
  int iVar1;

  for (iVar1 = DAT_00022084; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}
