// 功能：系统调用 71，处理 16 位标识兼容接口，更新真实和有效组号，按旧凭据决定保存组号的变化。
// 名称：sys_setregid16
// 地址：0xc0451fa8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setregid16(uint param_1,ushort param_2)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  if (param_2 == 0xffff) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)param_2;
  }
  sys_setregid(param_1,uVar1);
  return;
}
