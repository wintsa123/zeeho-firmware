// 功能：功能未能确认；实时时钟的读取路径（rtc_read_offset），调用 mutex_lock、mutex_unlock。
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
