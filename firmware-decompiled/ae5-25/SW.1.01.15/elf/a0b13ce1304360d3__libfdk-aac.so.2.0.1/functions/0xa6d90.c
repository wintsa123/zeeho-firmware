// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，操作全局量 DAT_000c7c18、LAB_000a6e96，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000a6d90
// 地址：0xa6d90
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000a6d90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,uint param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;

  FUN_000a8b30(param_1,0x40,param_3,param_4,param_4);
  if ((int)(param_7 << 0x1b) < 0) {
    iVar4 = 1;
    uVar1 = param_7 | 0x22;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 1;
    *(undefined1 *)(param_1 + 0xf) = 1;
    if (param_6 == 0x20) {
      param_1[2] = 0x140;
      *param_1 = &DAT_000c7c18;
      if ((param_7 & 0x14) == 4) {
LAB_000a6e96:
        if (param_8 == 0) {
          puVar5 = &DAT_000c8a08;
        }
        else {
          puVar5 = &DAT_000c89c8;
        }
        param_1[3] = puVar5;
        param_1[4] = &DAT_000c8988;
        param_1[2] = 0x140;
        *param_1 = &DAT_000c8078;
        goto LAB_000a6ebe;
      }
      if ((param_7 & 0x14) == 0) goto switchD_000a6e0c_caseD_20;
      param_1[10] = 1;
LAB_000a6f08:
      switch(param_6) {
      case 8:
        iVar2 = iVar4 + -2;
        iVar3 = iVar4 + 7 + iVar2;
        break;
      default:
switchD_000a6e0c_caseD_9:
        return 0xffffffff;
      case 0xc:
      case 0x40:
        goto switchD_000a6f18_caseD_c;
      case 0x10:
        iVar2 = iVar4 + -1;
        iVar3 = iVar4 + 7 + iVar2;
        break;
      case 0x14:
        iVar2 = iVar4 + 2;
        iVar3 = iVar4 + 7 + iVar2;
        break;
      case 0x18:
      case 0x20:
      case 0x28:
        iVar3 = iVar4 * 2 + 7;
        goto LAB_000a6ed2;
      }
    }
    else {
      if (param_6 != 0x40) {
        return 0xffffffff;
      }
      param_1[2] = 0x280;
      *param_1 = &DAT_000c7718;
      if ((param_7 & 0x14) == 4) {
LAB_000a70a0:
        param_1[3] = &DAT_000c8878;
        param_1[4] = &DAT_000c87f8;
        param_1[2] = 0x280;
        *param_1 = &DAT_000c82f8;
LAB_000a6ebe:
        iVar4 = param_1[5];
        param_1[10] = iVar4;
        if (0x40 < param_6) {
          if (param_6 != 0x80) {
            return 0xffffffff;
          }
          iVar3 = iVar4 + 7 + iVar4 + 2;
          param_1[10] = iVar4 + 2;
          goto LAB_000a6ed2;
        }
        if (param_6 < 8) {
          return 0xffffffff;
        }
        goto LAB_000a6f08;
      }
      if ((param_7 & 0x14) == 0) {
        param_7 = uVar1;
        goto LAB_000a6e04;
      }
switchD_000a6f18_caseD_c:
      iVar2 = iVar4 + 1;
      iVar3 = iVar4 + 7 + iVar2;
    }
    goto LAB_000a7008;
  }
  if ((param_7 & 0x14) == 4) {
    uVar1 = param_7 | 2;
    param_1[5] = 1;
    *(undefined1 *)(param_1 + 0xf) = 1;
    if (param_6 == 0x10) {
      if (param_8 == 0) {
        puVar5 = &DAT_000c8968;
      }
      else {
        puVar5 = &DAT_000c8948;
      }
      param_1[3] = puVar5;
      iVar3 = 8;
      param_1[4] = &DAT_000c8928;
      iVar2 = 0;
      param_1[2] = 0xa0;
      *param_1 = &DAT_000c7f38;
    }
    else {
      if (0x10 < param_6) {
        if (param_6 != 0x20) {
          if (param_6 != 0x40) {
            return 0xffffffff;
          }
          goto LAB_000a70a0;
        }
        goto LAB_000a6e96;
      }
      if (param_6 != 8) {
        return 0xffffffff;
      }
      if (param_8 == 0) {
        puVar5 = &DAT_000c8918;
      }
      else {
        puVar5 = &DAT_000c8908;
      }
      param_1[3] = puVar5;
      iVar3 = 7;
      param_1[4] = &DAT_000c88f8;
      iVar2 = -1;
      param_1[2] = 0x50;
      *param_1 = &DAT_000c7e98;
    }
    goto LAB_000a7008;
  }
  uVar1 = param_7;
  if ((param_7 & 0x14) != 0) goto LAB_000a6ebe;
LAB_000a6e04:
  uVar1 = param_7;
  switch(param_6) {
  case 8:
    *(undefined1 *)(param_1 + 0xf) = 8;
    iVar2 = -2;
    param_1[2] = 0x280;
    iVar3 = 5;
    *param_1 = &DAT_000c9048;
    param_1[5] = 0;
    break;
  default:
    goto switchD_000a6e0c_caseD_9;
  case 0xc:
    iVar2 = 1;
    *(undefined1 *)(param_1 + 0xf) = 1;
    param_1[5] = 0;
    param_1[2] = 0x78;
    iVar3 = 8;
    *param_1 = &DAT_000c98b0;
    break;
  case 0x10:
    *param_1 = &DAT_000c9048;
    param_1[3] = &DAT_000c9568;
    iVar2 = -1;
    *(undefined1 *)(param_1 + 0xf) = 4;
    param_1[2] = 0x280;
    iVar3 = 6;
    param_1[4] = &DAT_000c9548;
    param_1[5] = 0;
    break;
  case 0x14:
    *(undefined1 *)(param_1 + 0xf) = 1;
    iVar2 = 2;
    param_1[2] = 200;
    iVar3 = 9;
    *param_1 = &DAT_000c97d0;
    param_1[5] = 0;
    break;
  case 0x18:
    iVar4 = 1;
    *param_1 = &DAT_000c9440;
    param_1[3] = &DAT_000c9410;
    *(undefined1 *)(param_1 + 0xf) = 1;
    param_1[5] = 1;
    param_1[4] = &DAT_000c93e0;
    iVar3 = 9;
    param_1[2] = 0xf0;
    goto LAB_000a714e;
  case 0x20:
switchD_000a6e0c_caseD_20:
    *param_1 = &DAT_000c9048;
    if ((int)(uVar1 << 0x19) < 0) {
      param_1[3] = &DAT_000c9320;
      param_1[4] = &DAT_000c92e0;
    }
    else {
      param_1[3] = &DAT_000c93a0;
      param_1[4] = &DAT_000c9360;
    }
    iVar4 = 0;
    *(undefined1 *)(param_1 + 0xf) = 2;
    param_1[5] = 0;
    param_1[2] = 0x280;
    iVar3 = 7;
    goto LAB_000a714e;
  case 0x28:
    if (param_8 == 0) {
      iVar4 = 1;
      *param_1 = &DAT_000c9588;
      param_1[3] = &DAT_000c9780;
      param_1[5] = 1;
      *(undefined1 *)(param_1 + 0xf) = 1;
      param_1[4] = &DAT_000c9730;
      iVar3 = 9;
      param_1[2] = 400;
    }
    else {
      iVar4 = param_1[5];
      iVar3 = iVar4 * 2 + 7;
    }
LAB_000a714e:
    param_1[10] = iVar4;
    goto LAB_000a6ed2;
  case 0x40:
    iVar2 = 1;
    *param_1 = &DAT_000c9048;
    param_1[3] = &DAT_000c8ac8;
    *(undefined1 *)(param_1 + 0xf) = 1;
    param_1[2] = 0x280;
    iVar3 = 8;
    param_1[4] = &DAT_000c8a48;
    param_1[5] = 0;
  }
LAB_000a7008:
  param_1[10] = iVar2;
LAB_000a6ed2:
  param_1[0xe] = uVar1;
  if (param_6 <= param_4) {
    param_4 = param_6;
  }
  param_1[8] = param_4;
  param_1[6] = param_6;
  param_1[7] = param_3;
  if ((param_8 != 0) && (param_6 <= param_5)) {
    param_5 = param_6;
  }
  param_1[0xb] = iVar3;
  param_1[9] = param_5;
  param_1[1] = param_2;
  param_1[0xc] = 0x80000000;
  param_1[0xd] = 0;
  return 0;
}
