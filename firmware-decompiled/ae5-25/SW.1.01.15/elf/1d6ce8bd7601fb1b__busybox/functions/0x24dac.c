// 功能：功能未能确认；函数体调用了 FUN_00024d4c、FUN_0001fef0。
// 名称：FUN_00024dac
// 地址：0x24dac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00024dac(void)

{
  FUN_00024d4c(0x40);
  FUN_0001fef0(3,"The system is going down NOW!");
  FUN_0009bf00(0xffffffff,0xf);
  FUN_0001fef0(2,"Sent SIG%s to all processes","TERM");
  FUN_0009ef9e();
  FUN_0009ef76(1);
  FUN_0009bf00(0xffffffff,9);
  FUN_0001fef0(2,"Sent SIG%s to all processes",&DAT_000a7667);
  FUN_0009ef9e();
  return;
}
