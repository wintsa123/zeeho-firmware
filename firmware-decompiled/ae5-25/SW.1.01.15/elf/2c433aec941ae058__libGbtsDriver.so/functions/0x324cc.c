// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 driver_get_log_level、fprintf、CsrAbcspInit、driver_CsrUartDrvStart，使用字符串 "[GOC-D] bcsp start%s"，根据条件分支处理。
// 名称：FUN_000324cc
// 地址：0x324cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000324cc(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] bcsp start%s","\n");
  }
  CsrAbcspInit();
  driver_CsrUartDrvStart(CsrAbcspInstanceData._4452_4_,0);
  return;
}
