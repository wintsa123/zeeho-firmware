// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、memset，根据条件分支处理。
// 名称：FUN_000db468
// 地址：0xdb468
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000db468(int param_1)

{
  int *piVar1;
  void *__s;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)nlmsg_hdr();
  __s = (void *)nlmsg_data();
  memset(__s,0,*piVar1 - 0x10);
  return;
}
