// 功能：实现 phydm_rx_statistic_cal：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x25f6、0x2632、0x3fff880。
// 名称：phydm_rx_statistic_cal
// 地址：0xcdc4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_statistic_cal(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = *param_4 & 0x7f;
  if (uVar2 < 0xc) {
    param_1 = param_1 + uVar2 * 2;
    *(short *)(param_1 + 0x25f6) = *(short *)(param_1 + 0x25f6) + 1;
  }
  else {
    uVar3 = (*(byte *)(param_2 + 0x30) & 0x1f) >> 2;
    if (uVar2 < 0x2c) {
      *(undefined1 *)(param_1 + 0x2632) = 1;
      uVar2 = uVar2 - 0xc & 0xff;
      if (6 < uVar2) {
        uVar2 = 7;
      }
      if ((*(uint *)(param_1 + 0x50) & 0x3fff880) == 0) {
        param_1 = param_1 + uVar2 * 2;
        *(short *)(param_1 + 0x260e) = *(short *)(param_1 + 0x260e) + 1;
      }
      else if (**(byte **)(param_1 + 0x1118) == uVar3) {
        param_1 = param_1 + uVar2 * 2;
        *(short *)(param_1 + 0x260e) = *(short *)(param_1 + 0x260e) + 1;
      }
      else if (uVar3 == 0) {
        iVar4 = param_1 + uVar2 * 2;
        *(short *)(iVar4 + 0x261e) = *(short *)(iVar4 + 0x261e) + 1;
        *(undefined1 *)(param_1 + 0x2633) = 1;
      }
    }
    else if (uVar2 < 0x54) {
      uVar1 = uVar2 - 0x2c & 0xff;
      if (8 < uVar1) {
        uVar1 = 9;
      }
      *(undefined1 *)(param_1 + 0x265c) = 1;
      if ((*(uint *)(param_1 + 0x50) & 0x3fff880) == 0) {
        iVar4 = param_1 + uVar1 * 2;
        *(short *)(iVar4 + 0x2634) = *(short *)(iVar4 + 0x2634) + 1;
      }
      else if (**(byte **)(param_1 + 0x1118) == uVar3) {
        iVar4 = param_1 + uVar1 * 2;
        *(short *)(iVar4 + 0x2634) = *(short *)(iVar4 + 0x2634) + 1;
        *(short *)(iVar4 + 0x2764) = *(short *)(iVar4 + 0x2764) + 1;
      }
      else if (uVar3 == 0) {
        iVar4 = param_1 + uVar1 * 2;
        *(short *)(iVar4 + 0x261e) = *(short *)(iVar4 + 0x261e) + 1;
        *(undefined1 *)(param_1 + 0x2633) = 1;
      }
      else {
        iVar4 = param_1 + uVar1 * 2;
        *(short *)(iVar4 + 0x2648) = *(short *)(iVar4 + 0x2648) + 1;
        *(undefined1 *)(param_1 + 0x265d) = 1;
      }
      if (param_4[3] < 4) {
        *(char *)((uint)param_4[3] + param_1 + 0x25b0 + 0x26) = (char)uVar2;
        *(undefined1 *)(param_1 + 0x25b0 + (uint)param_4[3] + 0x2a) = 0;
      }
    }
  }
  return;
}
