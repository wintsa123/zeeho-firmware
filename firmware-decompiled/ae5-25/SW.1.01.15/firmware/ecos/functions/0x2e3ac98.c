// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e3ae14、LAB_ram_02e3ade6，按多分支选择处理路径，读写参数对象字段，使用常量 0x2e3adc7、0x2e3add8、0x2e3addc。
// 名称：FUN_ram_02e3ac98
// 地址：0x2e3ac98
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3ac98(int param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,int param_6)

{
  uint uVar1;

  if ((param_2 >> 8 & 0xff) < 2) {
    uVar1 = 1;
    *param_4 = 1;
    goto LAB_ram_02e3ae14;
  }
  param_2 = param_2 & 0xff;
  if (param_1 == 5) {
    if (param_2 == 9) {
switchD_ram_02e3ad4c_caseD_9:
      uVar1 = 0x50;
LAB_ram_02e3ade6:
      *param_4 = uVar1;
      uVar1 = 0x21;
      goto LAB_ram_02e3adfc;
    }
    if (param_2 < 10) {
      if (param_2 == 4) goto switchD_ram_02e3ad4c_caseD_4;
      if (param_2 < 5) {
        if (param_2 == 2) goto switchD_ram_02e3ad4c_caseD_2;
        if (2 < param_2) goto switchD_ram_02e3ad4c_caseD_3;
        if (param_2 == 1) {
          *param_4 = 1;
          goto LAB_ram_02e3ad16;
        }
      }
      else {
        if (param_2 == 6) goto switchD_ram_02e3ad4c_caseD_6;
        if (param_2 < 6) goto switchD_ram_02e3ad4c_caseD_5;
        if (param_2 == 7) goto switchD_ram_02e3ad4c_caseD_7;
        if (param_2 == 8) goto switchD_ram_02e3ad4c_caseD_8;
      }
      goto switchD_ram_02e3ad4c_caseD_1;
    }
    if (param_2 == 0xd) goto switchD_ram_02e3ad4c_caseD_d;
    if (0xd < param_2) {
      if (param_2 == 0xf) {
        *param_4 = 3;
        uVar1 = 2;
      }
      else if (param_2 < 0xf) {
        *param_4 = 4;
        uVar1 = 3;
      }
      else {
        if (param_2 != 0x10) {
          if (param_2 == 0xff) goto switchD_ram_02e3ad4c_caseD_f;
          goto switchD_ram_02e3ad4c_caseD_1;
        }
        *param_4 = 2;
        uVar1 = 1;
      }
      goto LAB_ram_02e3adfc;
    }
    if (param_2 != 0xb) {
      if (0xb < param_2) goto switchD_ram_02e3ad4c_caseD_c;
      goto switchD_ram_02e3ad4c_caseD_a;
    }
    *param_4 = 0xf;
LAB_ram_02e3ad16:
    *param_5 = param_2;
    goto LAB_ram_02e3adfe;
  }
  if (param_1 != 6) {
    if (param_2 - 1 < 0xf) {
      switch(&switchD_ram:02e3adc4::switchdataD_ram_02e3adc8 + *(byte *)(param_2 + 0x2e3adc7)) {
      case (byte *)0x2e3add8:
        uVar1 = 0xc;
        break;
      case (byte *)0x2e3addc:
        uVar1 = 10;
        break;
      case (byte *)0x2e3ade0:
        uVar1 = 0x10;
        break;
      case (byte *)0x2e3ade4:
        uVar1 = 0x28;
        goto LAB_ram_02e3ade6;
      case (byte *)0x2e3adec:
        goto switchD_ram_02e3ad4c_caseD_f;
      default:
        goto switchD_ram_02e3ad4c_caseD_1;
      }
      goto LAB_ram_02e3ad88;
    }
switchD_ram_02e3ad4c_caseD_1:
    uVar1 = 1;
    *param_4 = 1;
    goto LAB_ram_02e3adfc;
  }
  switch(param_2) {
  default:
    goto switchD_ram_02e3ad4c_caseD_1;
  case 2:
switchD_ram_02e3ad4c_caseD_2:
    *param_4 = 0x10;
    uVar1 = 0xf;
    break;
  case 3:
switchD_ram_02e3ad4c_caseD_3:
    *param_4 = 8;
    uVar1 = 9;
    break;
  case 4:
switchD_ram_02e3ad4c_caseD_4:
    *param_4 = 0x40;
    uVar1 = 0x2d;
    break;
  case 5:
switchD_ram_02e3ad4c_caseD_5:
    *param_4 = 0x20;
    uVar1 = 0x1b;
    break;
  case 6:
switchD_ram_02e3ad4c_caseD_6:
    uVar1 = 0x18;
    goto LAB_ram_02e3ad88;
  case 7:
switchD_ram_02e3ad4c_caseD_7:
    uVar1 = 0x14;
    goto LAB_ram_02e3ad88;
  case 8:
switchD_ram_02e3ad4c_caseD_8:
    uVar1 = 0x20;
    goto LAB_ram_02e3ad88;
  case 9:
    goto switchD_ram_02e3ad4c_caseD_9;
  case 10:
switchD_ram_02e3ad4c_caseD_a:
    uVar1 = 0x12;
    goto LAB_ram_02e3ad88;
  case 0xb:
    uVar1 = 0xf;
LAB_ram_02e3ad88:
    *param_4 = uVar1;
    uVar1 = 0xb;
    break;
  case 0xc:
switchD_ram_02e3ad4c_caseD_c:
    uVar1 = 0x40;
    goto LAB_ram_02e3ade6;
  case 0xd:
switchD_ram_02e3ad4c_caseD_d:
    *param_4 = 0xa0;
    uVar1 = 99;
    break;
  case 0xf:
switchD_ram_02e3ad4c_caseD_f:
    *param_4 = param_3 >> 0x10;
    *param_5 = param_3 & 0xffff;
    goto LAB_ram_02e3adfe;
  }
LAB_ram_02e3adfc:
  *param_5 = uVar1;
LAB_ram_02e3adfe:
  if ((*param_4 == 0) || (*param_5 == 0)) {
    *param_4 = 1;
    *param_5 = 1;
  }
  if (param_6 != 0) {
    uVar1 = *param_4;
    *param_4 = *param_5;
LAB_ram_02e3ae14:
    *param_5 = uVar1;
  }
  return;
}
