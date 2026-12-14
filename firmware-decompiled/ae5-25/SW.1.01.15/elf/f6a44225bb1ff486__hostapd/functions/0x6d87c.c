// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_000337a0，使用字符串 "PTKSA: Initializing"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d87c
// 地址：0x6d87c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006d87c(void)

{
  int iVar1;

  iVar1 = FUN_000342d6(0xc);
  FUN_000337a0(2,"PTKSA: Initializing");
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
  }
  return iVar1;
}
