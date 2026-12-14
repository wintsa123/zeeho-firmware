// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000805d0，操作全局量 DAT_000d9228、DAT_000d922c。
// 名称：FUN_0003f790
// 地址：0x3f790
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003f790(void)

{
  FUN_000805d0(DAT_000d9228,&DAT_000d922c,&DAT_000d9230);
  DAT_000d9230 = DAT_000d9230 + -1;
  return;
}
