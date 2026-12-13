// 功能：功能未能确认；实时时钟的读取路径（rtc_read_time），调用 mutex_lock_interruptible、__rtc_read_time、mutex_unlock。
// 名称：rtc_read_time
// 地址：0xc05e9b18
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_read_time(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = mutex_lock_interruptible(param_1 + 0x158);
  if (iVar1 == 0) {
    iVar1 = __rtc_read_time(param_1,param_2);
    mutex_unlock(param_1 + 0x158);
  }
  return iVar1;
}
