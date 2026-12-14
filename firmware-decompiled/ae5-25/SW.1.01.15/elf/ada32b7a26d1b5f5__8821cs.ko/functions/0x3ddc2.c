// 功能：实现 decide_wait_for_beacon_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。
// 名称：decide_wait_for_beacon_timeout
// 地址：0x3ddc2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint decide_wait_for_beacon_timeout(int param_1)

{
  uint uVar1;

  uVar1 = param_1 << 2;
  if (19999 < uVar1) {
    uVar1 = 20000;
  }
  if (uVar1 < 6000) {
    uVar1 = 6000;
  }
  return uVar1;
}
