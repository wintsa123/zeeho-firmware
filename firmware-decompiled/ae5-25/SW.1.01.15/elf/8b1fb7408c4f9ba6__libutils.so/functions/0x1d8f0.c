// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：FUN_0001d8f0
// 地址：0x1d8f0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

uint FUN_0001d8f0(byte *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;

  switch(param_2) {
  case 1:
    return (uint)*param_1;
  case 2:
    uVar1 = (uint)param_1[1];
    uVar2 = *param_1 & 0x1f;
    break;
  case 3:
    uVar1 = (uint)param_1[2];
    uVar2 = param_1[1] & 0x3f | (*param_1 & 0xf) << 6;
    break;
  case 4:
    uVar1 = (uint)param_1[3];
    uVar2 = param_1[2] & 0x3f | (param_1[1] & 0x3f | (*param_1 & 7) << 6) << 6;
    break;
  default:
    return 0xffff;
  }
  return uVar1 & 0x3f | uVar2 << 6;
}
