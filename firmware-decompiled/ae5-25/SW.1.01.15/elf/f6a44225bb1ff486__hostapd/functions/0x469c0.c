// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000466b8、puts，使用字符串 "Could not setup host-based encryption in kern…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000469c0
// 地址：0x469c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000469c0(undefined4 param_1,int param_2)

{
  int iVar1;
  char *__s;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  iVar1 = FUN_000466b8(param_1,0x17,iVar2);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_000466b8(param_1,0x12,1);
    if ((iVar1 == 0) && (iVar1 = FUN_000466b8(param_1,0x11,1), iVar1 == 0)) {
      return 0;
    }
    __s = "Could not setup host-based encryption in kernel driver.";
  }
  else {
    __s = "Could not setup IEEE 802.1X support in kernel driver.";
  }
  puts(__s);
  return 0xffffffff;
}
