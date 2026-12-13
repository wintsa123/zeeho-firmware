// 功能：功能未能确认；检查条件 param_1 == 0x40004c00。
// 名称：FUN_08012dd4
// 地址：0x8012dd4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012dd4(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0x40004c00) {
    iVar1 = FUN_080126f4(2);
  }
  else if (param_1 < 0x40004c01) {
    if (param_1 == 0x40004400) {
      iVar1 = FUN_080126f4(2);
    }
    else if (param_1 == 0x40004800) {
      iVar1 = FUN_080126f4(2);
    }
    else {
      iVar1 = 0;
    }
  }
  else if (param_1 == 0x40005000) {
    iVar1 = FUN_080126f4(2);
  }
  else if (param_1 == 0x40013800) {
    iVar1 = FUN_080126f4(3);
  }
  else {
    iVar1 = 0;
  }
  *(uint *)(param_1 + 8) = (iVar1 + (param_2 >> 1)) / param_2 & 0xffff;
  return;
}
