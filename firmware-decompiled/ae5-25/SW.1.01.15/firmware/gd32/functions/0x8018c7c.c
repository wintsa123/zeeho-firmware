// 功能：从 1970 年开始累计经过的年、月天数，考虑闰年并按七天取模得到星期编号。
// 名称：FUN_08018c7c
// 地址：0x8018c7c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08018c7c(uint param_1,ushort param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;

  if (param_1 < 0x7b3) {
    iVar4 = 0;
  }
  else {
    uVar3 = 0x7b2;
    iVar4 = 0;
    do {
      iVar1 = FUN_08020338(uVar3);
      if (iVar1 == 1) {
        iVar4 = iVar4 + 0x16e;
      }
      else {
        iVar4 = iVar4 + 0x16d;
      }
      uVar3 = uVar3 + 1;
    } while (param_1 != uVar3);
  }
  if (1 < param_2) {
    uVar2 = 1;
    do {
      switch(uVar2) {
      case 1:
      case 3:
      case 5:
      case 7:
      case 8:
      case 10:
      case 0xc:
        iVar4 = iVar4 + 0x1f;
        break;
      case 2:
        iVar1 = FUN_08020338(param_1);
        if (iVar1 == 1) {
          iVar4 = iVar4 + 0x1d;
        }
        else {
          iVar4 = iVar4 + 0x1c;
        }
        break;
      case 4:
      case 6:
      case 9:
      case 0xb:
        iVar4 = iVar4 + 0x1e;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_2);
  }
  return (uint)(iVar4 + param_3 + 3) % 7;
}
