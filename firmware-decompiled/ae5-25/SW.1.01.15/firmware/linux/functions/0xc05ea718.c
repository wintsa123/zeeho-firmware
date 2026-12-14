// 功能：读取 RTC 时钟偏移：持 ops 互斥锁检查驱动是否实现 read_offset，调用回调返回偏移值（ppb），未实现时返回错误。
// 名称：rtc_read_offset
// 地址：0xc05ea718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtc_read_offset(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1[0x55] == 0) {
    uVar1 = 0xffffffed;
  }
  else if (*(int *)(param_1[0x55] + 0x30) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    mutex_lock(param_1 + 0x56);
    uVar1 = (**(code **)(param_1[0x55] + 0x30))(*param_1,param_2);
    mutex_unlock(param_1 + 0x56);
  }
  return uVar1;
}
