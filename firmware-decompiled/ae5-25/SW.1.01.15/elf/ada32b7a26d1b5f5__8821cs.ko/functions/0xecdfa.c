// 功能：功能未能确认。
// 名称：halrf_bubble
// 地址：0xecdfa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_bubble(undefined4 param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *param_2;
  if (uVar2 < 0x200) {
    uVar1 = *param_3;
    if (uVar1 < 0x200) {
      if (uVar1 < uVar2) {
        *param_2 = uVar1;
        *param_3 = uVar2;
        return;
      }
    }
    else {
      *param_2 = uVar1;
      *param_3 = uVar2;
    }
  }
  else {
    uVar1 = *param_3;
    if ((0x1ff < uVar1) && (uVar1 < uVar2)) {
      *param_2 = uVar1;
      *param_3 = uVar2;
      return;
    }
  }
  return;
}
