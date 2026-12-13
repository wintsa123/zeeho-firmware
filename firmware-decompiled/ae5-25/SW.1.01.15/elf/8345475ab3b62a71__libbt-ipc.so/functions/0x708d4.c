// 功能：功能未能确认；可见将 param_1 写入 DAT_00174ae0 的操作。
// 名称：att_dispatch_register_client
// 地址：0x708d4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void att_dispatch_register_client(undefined4 param_1)

{
  DAT_00174ae0 = param_1;
  (*(code *)&LAB_0002dc88)(&UNK_000707b1,4);
  return;
}
