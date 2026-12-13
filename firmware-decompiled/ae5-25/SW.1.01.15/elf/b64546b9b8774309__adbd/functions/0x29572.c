// 功能：功能未能确认；检查函数指针 DAT_000e4c20 是否为空。
// 名称：FUN_00029572
// 地址：0x29572
// 组件：adbd
// 反编译器：Ghidra 12.2

__pid_t FUN_00029572(void)

{
  __pid_t local_c;

  if (DAT_000e4c20 == (code *)0x0) {
    local_c = getpid();
  }
  else {
    local_c = (*DAT_000e4c20)();
  }
  return local_c;
}
