// 功能：实现 phydm_rx_statistic_cal：处理相关业务逻辑；调用 phydm_get_gid，根据条件分支处理，读写参数对象字段。
// 名称：phydm_rx_statistic_cal
// 地址：0xd091a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rx_statistic_cal(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *param_4 & 0x7f;
  if (uVar4 < 0xc) {
    param_1 = param_1 + uVar4 * 2;
    *(short *)(param_1 + 0x5a2) = *(short *)(param_1 + 0x5a2) + 1;
  }
  else {
    uVar5 = (*(byte *)(param_2 + 0x30) & 0x1f) >> 2;
    if (uVar4 < 0x2c) {
      *(undefined1 *)(param_1 + 0x5de) = 1;
      uVar4 = uVar4 - 0xc & 0xff;
      if (6 < uVar4) {
        uVar4 = 7;
      }
      if ((*(uint *)(param_1 + 0x50) & 0x3fff880) == 0) {
        param_1 = param_1 + uVar4 * 2;
        *(short *)(param_1 + 0x5ba) = *(short *)(param_1 + 0x5ba) + 1;
      }
      else if (**(byte **)(param_1 + 200) == uVar5) {
        param_1 = param_1 + uVar4 * 2;
        *(short *)(param_1 + 0x5ba) = *(short *)(param_1 + 0x5ba) + 1;
      }
      else if (uVar5 == 0) {
        iVar1 = param_1 + uVar4 * 2;
        *(short *)(iVar1 + 0x5ca) = *(short *)(iVar1 + 0x5ca) + 1;
        *(undefined1 *)(param_1 + 0x5df) = 1;
      }
    }
    else if (uVar4 < 0x54) {
      uVar2 = uVar4 - 0x2c & 0xff;
      if (8 < uVar2) {
        uVar2 = 9;
      }
      iVar1 = phydm_get_gid(param_1,param_3);
      if (iVar1 == 0 || iVar1 == 0x3f) {
        *(undefined1 *)(param_1 + 0x608) = 1;
        if ((*(uint *)(param_1 + 0x50) & 0x3fff880) == 0) {
          iVar3 = param_1 + uVar2 * 2;
          *(short *)(iVar3 + 0x5e0) = *(short *)(iVar3 + 0x5e0) + 1;
        }
        else if (**(byte **)(param_1 + 200) == uVar5) {
          iVar3 = param_1 + uVar2 * 2;
          *(short *)(iVar3 + 0x5e0) = *(short *)(iVar3 + 0x5e0) + 1;
        }
        else if (uVar5 == 0) {
          iVar3 = param_1 + uVar2 * 2;
          *(short *)(iVar3 + 0x5ca) = *(short *)(iVar3 + 0x5ca) + 1;
          *(undefined1 *)(param_1 + 0x5df) = 1;
        }
        else {
          iVar3 = param_1 + uVar2 * 2;
          *(short *)(iVar3 + 0x5f4) = *(short *)(iVar3 + 0x5f4) + 1;
          *(undefined1 *)(param_1 + 0x609) = 1;
        }
        uVar5 = (uint)param_4[3];
        if (3 < uVar5) {
          return;
        }
      }
      else {
        iVar3 = param_1 + uVar2 * 2;
        *(short *)(iVar3 + 0x56c) = *(short *)(iVar3 + 0x56c) + 1;
        uVar5 = (uint)param_4[3];
        if (3 < uVar5) {
          return;
        }
        uVar4 = uVar4 | 0x80;
      }
      *(char *)(uVar5 + param_1 + 0x582) = (char)uVar4;
      *(char *)(param_1 + (uint)param_4[3] + 0x586) = (char)iVar1;
    }
  }
  return;
}
