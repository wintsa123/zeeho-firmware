// 功能：系统调用 164，处理 16 位标识兼容接口，处理真实、有效和保存用户号，保留请求中未指定的项。
// 名称：sys_setresuid16
// 地址：0xc0452020
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setresuid16(uint param_1,ushort param_2,ushort param_3)

{
  uint uVar1;
  uint uVar2;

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
  if (param_3 == 0xffff) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)param_3;
  }
  sys_setresuid(param_1,uVar1,uVar2);
  return;
}
