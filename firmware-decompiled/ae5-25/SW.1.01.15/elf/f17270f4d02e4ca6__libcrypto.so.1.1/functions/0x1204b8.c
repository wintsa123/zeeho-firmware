// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xpg_strerror_r，返回处理结果。
// 名称：FUN_001204b8
// 地址：0x1204b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001204b8(void)

{
  int iVar1;

  iVar1 = __xpg_strerror_r();
  return iVar1 == 0;
}
