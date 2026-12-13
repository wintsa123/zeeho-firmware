// 功能：功能未能确认；可见对 sys_chown 的调用。
// 名称：sys_chown16
// 地址：0xc0451f24
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_chown16(undefined4 param_1,uint param_2,ushort param_3)

{
  uint uVar1;

  param_2 = param_2 & 0xffff;
  if (param_2 == 0xffff) {
    param_2 = 0xffffffff;
  }
  if (param_3 == 0xffff) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)param_3;
  }
  sys_chown(param_1,param_2,uVar1);
  return;
}
