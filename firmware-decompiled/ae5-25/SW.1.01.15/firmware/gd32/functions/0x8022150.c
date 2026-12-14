// 功能：读取自动关机计时配置，0xff 使用默认值 30。
// 名称：FUN_08022150
// 地址：0x8022150
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_08022150(void)

{
  char cVar1;

  cVar1 = DAT_20007ed3;
  if (DAT_20007ed3 == -1) {
    cVar1 = '\x1e';
  }
  return cVar1;
}
