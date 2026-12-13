// 功能：功能未能确认；可见对 nand_wait_status_ready_constprop_0、nand_wait_ready 的调用。
// 名称：nand_command
// 地址：0xc05b01c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_command(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_2 == 0x80) {
    if (param_3 < *(uint *)(param_1 + 0x14)) {
      if ((int)param_3 < 0x100) {
        uVar1 = 0;
      }
      else {
        param_3 = param_3 - 0x100;
        uVar1 = 1;
      }
    }
    else {
      param_3 = param_3 - *(uint *)(param_1 + 0x14);
      uVar1 = 0x50;
    }
    (**(code **)(param_1 + 0x260))(param_1,uVar1,0x83);
    uVar1 = 3;
  }
  else {
    if (param_2 == 0xffffffff) goto LAB_c05b01d4;
    uVar1 = 0x83;
  }
  (**(code **)(param_1 + 0x260))(param_1,param_2,uVar1);
LAB_c05b01d4:
  if (param_3 == 0xffffffff) {
    uVar1 = 0x85;
  }
  else {
    if ((*(int *)(param_1 + 0x294) << 0x1e < 0) && (param_2 != 0xec)) {
      if (param_2 < 0xed) {
        if (param_2 != 0x90) {
          param_3 = (int)param_3 >> 1;
        }
      }
      else if (1 < param_2 - 0xee) {
        param_3 = (int)param_3 >> 1;
      }
    }
    (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
    uVar1 = 5;
  }
  if (param_4 != -1) {
    (**(code **)(param_1 + 0x260))(param_1,param_4,uVar1);
    (**(code **)(param_1 + 0x260))(param_1,param_4 >> 8,5);
    bVar2 = *(int *)(param_1 + 0x2b4) == 0;
    if (*(int *)(param_1 + 0x2b4) == 0) {
      bVar2 = *(uint *)(param_1 + 0x2b0) < 0x2000001;
    }
    if (!bVar2) {
      (**(code **)(param_1 + 0x260))(param_1,param_4 >> 0x10,5);
    }
  }
  (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
  if (param_2 == 0xff) {
    if (*(int *)(param_1 + 0x264) == 0) {
      (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
      (**(code **)(param_1 + 0x260))(param_1,0x70,0x83);
      (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
      nand_wait_status_ready_constprop_0(param_1);
      return;
    }
  }
  else {
    if (param_2 < 0x100) {
      if (param_2 == 0x70) {
        return;
      }
      if (param_2 < 0x71) {
        if (param_2 == 0x10) {
          return;
        }
        if (param_2 == 0x60) {
          return;
        }
      }
      else {
        if (param_2 == 0x80) {
          return;
        }
        if (param_2 == 0xd0) {
          return;
        }
      }
    }
    else if (param_2 == 0xffffffff) {
      return;
    }
    if (*(int *)(param_1 + 0x264) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05b0322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
      return;
    }
  }
  (*DAT_c078d1b4)(0x346dc);
  nand_wait_ready(param_1);
  return;
}
