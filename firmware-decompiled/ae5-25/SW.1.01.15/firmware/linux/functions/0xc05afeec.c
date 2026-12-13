// 功能：功能未能确认；可见对 nand_wait_status_ready_constprop_0、nand_wait_ready 的调用。
// 名称：nand_command_lp
// 地址：0xc05afeec
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_command_lp(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_2 == 0x50) {
    param_3 = param_3 + *(int *)(param_1 + 0x14);
    (**(code **)(param_1 + 0x260))(param_1,0,0x83);
    uVar1 = param_3 & param_4;
    if (uVar1 != 0xffffffff) {
      if (param_3 == 0xffffffff) {
        if (param_4 == 0xffffffff) {
          uVar1 = 0xffffffff;
          goto LAB_c05b0006;
        }
        param_2 = 0;
      }
      else {
        if ((*(uint *)(param_1 + 0x294) & 2) != 0) {
          param_2 = 0;
          goto LAB_c05b0100;
        }
        (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
        param_2 = 0;
LAB_c05aff42:
        (**(code **)(param_1 + 0x260))(param_1,(int)param_3 >> 8,5);
LAB_c05aff78:
        if (param_4 == 0xffffffff) goto LAB_c05affb0;
      }
LAB_c05aff7c:
      (**(code **)(param_1 + 0x260))(param_1,param_4);
      (**(code **)(param_1 + 0x260))(param_1,(int)param_4 >> 8,5);
      bVar2 = *(int *)(param_1 + 0x2b4) == 0;
      if (*(int *)(param_1 + 0x2b4) == 0) {
        bVar2 = *(uint *)(param_1 + 0x2b0) < 0x8000001;
      }
      if (!bVar2) goto LAB_c05affa4;
      goto LAB_c05affb0;
    }
LAB_c05b0006:
    (**(code **)(param_1 + 0x260))(param_1,uVar1,0x81);
switchD_c05affc6_caseD_0:
    (**(code **)(param_1 + 0x260))(param_1,0x30,0x83);
    (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
  }
  else {
    if (param_2 == 0xffffffff) {
      if ((param_4 & param_3) == 0xffffffff) {
LAB_c05b0108:
                    /* WARNING: Could not recover jumptable at 0xc05b0112. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
        return;
      }
      if (param_3 != 0xffffffff) {
        if (*(int *)(param_1 + 0x294) << 0x1e < 0) goto LAB_c05b0100;
        (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
        goto LAB_c05aff42;
      }
      if (param_4 == 0xffffffff) goto LAB_c05b0108;
      (**(code **)(param_1 + 0x260))(param_1,param_4,0x85);
      (**(code **)(param_1 + 0x260))(param_1,(int)param_4 >> 8,5);
      bVar2 = *(int *)(param_1 + 0x2b4) == 0;
      if (*(int *)(param_1 + 0x2b4) == 0) {
        bVar2 = *(uint *)(param_1 + 0x2b0) < 0x8000001;
      }
      if (bVar2) {
                    /* WARNING: Could not recover jumptable at 0xc05b01bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
        return;
      }
LAB_c05affa4:
      (**(code **)(param_1 + 0x260))(param_1,(int)param_4 >> 0x10,5);
LAB_c05affb0:
      (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
      if (param_2 < 0x16) {
        switch(param_2) {
        case 0:
          goto switchD_c05affc6_caseD_0;
        case 5:
          (**(code **)(param_1 + 0x260))(param_1,0xe0,0x83);
                    /* WARNING: Could not recover jumptable at 0xc05b006e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
          return;
        case 0x10:
        case 0x15:
          goto switchD_c05affc6_caseD_10;
        }
        goto switchD_c05affc6_caseD_1;
      }
      if (param_2 == 0xff) {
        if (*(int *)(param_1 + 0x264) == 0) {
          (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
          (**(code **)(param_1 + 0x260))(param_1,0x70,0x83);
          (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
          nand_wait_status_ready_constprop_0(param_1);
          return;
        }
        goto LAB_c05b0034;
      }
    }
    else {
      (**(code **)(param_1 + 0x260))(param_1,param_2,0x83);
      if ((param_3 & param_4) == 0xffffffff) goto LAB_c05affb0;
      if (param_3 == 0xffffffff) goto LAB_c05aff78;
      if (*(int *)(param_1 + 0x294) << 0x1e < 0) {
        if (param_2 != 0xec) {
          if (0xec < param_2) {
            uVar1 = param_2 - 0xee;
            if (1 < uVar1) goto LAB_c05b0100;
            (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
            goto LAB_c05aff3a;
          }
          if (param_2 != 0x90) {
LAB_c05b0100:
            param_3 = (int)param_3 >> 1;
            goto LAB_c05aff1e;
          }
        }
        (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
LAB_c05b0124:
        if (param_4 != 0xffffffff) goto LAB_c05aff7c;
        (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
        goto switchD_c05affc6_caseD_1;
      }
LAB_c05aff1e:
      (**(code **)(param_1 + 0x260))(param_1,param_3,0x85);
      if (param_2 == 0xec) goto LAB_c05b0124;
      if (param_2 < 0xed) {
        if (param_2 != 0x90) goto LAB_c05aff42;
        goto LAB_c05b0124;
      }
      uVar1 = param_2 - 0xee;
LAB_c05aff3a:
      if (1 < uVar1) goto LAB_c05aff42;
      if (param_4 != 0xffffffff) goto LAB_c05aff7c;
      (**(code **)(param_1 + 0x260))(param_1,0xffffffff,0x81);
    }
    if (param_2 < 0x100) {
      if (param_2 < 0x86) {
        if (param_2 < 0x70) {
          if (param_2 == 0x60) {
switchD_c05affc6_caseD_10:
            return;
          }
        }
        else if ((1 << (param_2 - 0x70 & 0xff) & 0x210001U) != 0) {
          return;
        }
      }
      else if (param_2 == 0xd0) {
        return;
      }
    }
    else if (param_2 == 0xffffffff) {
      return;
    }
  }
switchD_c05affc6_caseD_1:
  if (*(int *)(param_1 + 0x264) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc05b0182. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_c078d1b8)(*(undefined4 *)(param_1 + 0x290));
    return;
  }
LAB_c05b0034:
  (*DAT_c078d1b4)(0x346dc);
  nand_wait_ready(param_1);
  return;
}
