// 功能：功能未能确认。
// 名称：halrf_delta
// 地址：0xf2204
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int halrf_delta(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;

  if (0x1ff < param_2 && 0x1ff < param_3) {
    if (param_3 < param_2) {
      iVar1 = param_2 - param_3;
    }
    else {
      iVar1 = param_3 - param_2;
    }
    return iVar1;
  }
  if (param_3 < 0x200 && 0x1ff < param_2) {
    return (param_3 + 0x400) - param_2;
  }
  if (param_2 < 0x200 && 0x1ff < param_3) {
    return (param_2 - param_3) + 0x400;
  }
  if (param_3 < param_2) {
    iVar1 = param_2 - param_3;
  }
  else {
    iVar1 = param_3 - param_2;
  }
  return iVar1;
}
