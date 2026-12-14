// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000e6ef0，使用字符串 "%s ignores mlock/mlockall/munlock/munlockall "，并访问全局量 DAT_0015afc0，根据条件分支处理。
// 名称：FUN_000426d8
// 地址：0x426d8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000426d8(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_0015afc0;
  do {
    ExclusiveAccess(0x15afc0);
    bVar1 = (bool)hasExclusiveAccess(0x15afc0);
  } while (!bVar1);
  DAT_0015afc0 = 1;
  DataMemoryBarrier(0x1b);
  if ((cVar2 == '\0') && (DAT_00189984 != 0)) {
    FUN_000e6ef0("%s ignores mlock/mlockall/munlock/munlockall\n",DAT_0012f958);
    return;
  }
  return;
}
