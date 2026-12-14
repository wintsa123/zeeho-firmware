// 功能：实现 rtw_os_check_stop_queue：检查条件或比较数据并返回判断结果；调用 disableIRQinterrupts，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_os_check_stop_queue
// 地址：0x7a032
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_check_stop_queue(int param_1,int param_2)

{
  int iVar1;

  if (*(char *)(param_1 + 0x2edb) == '\0') {
    if (4 < *(uint *)(param_1 + 0x10d4)) {
      return 0;
    }
  }
  else if (*(int *)(*(int *)(param_1 + 0x1120) + param_2 * 8 + 4) < 0x67) {
    return 0;
  }
  iVar1 = param_2 * 0x78 + *(int *)(*(int *)(param_1 + 0x46a4) + 0x228);
  disableIRQinterrupts();
  *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) | 1;
  return 1;
}
