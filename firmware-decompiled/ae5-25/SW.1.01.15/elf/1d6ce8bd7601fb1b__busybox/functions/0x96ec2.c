// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008074c、FUN_00096e8a。
// 名称：FUN_00096ec2
// 地址：0x96ec2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096ec2(void)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = FUN_0008074c();
  FUN_00096e8a(uVar1,2,extraout_r2,in_r3);
  return;
}
