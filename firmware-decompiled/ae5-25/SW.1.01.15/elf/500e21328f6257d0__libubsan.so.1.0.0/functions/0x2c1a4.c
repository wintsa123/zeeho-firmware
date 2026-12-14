// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __asan_internal_memset、FUN_0002c0b4、FUN_0002beb4、FUN_0002be38、FUN_0002be68，使用字符串 "DW_FORM_strp out of range"，并访问全局量 LAB_0002c1c0，按多分支选择处理路径。
// 名称：FUN_0002c1a4
// 地址：0x2c1a4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0002c1a4(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 uint param_7,int param_8,undefined4 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;

LAB_0002c1c0:
  __asan_internal_memset(param_9,0,0x10);
  if (param_1 < 0x21) {
    if (param_1 != 0) {
      switch(param_1) {
      case 1:
        *param_9 = 1;
        uVar6 = FUN_0002c0b4(param_2,param_5);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      default:
        goto switchD_0002c1de_caseD_2;
      case 3:
        *param_9 = 10;
        uVar4 = FUN_0002beb4(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar4 <= uVar3) goto LAB_0002c2fa;
        goto LAB_0002c2de;
      case 4:
        *param_9 = 10;
        uVar4 = FUN_0002be38(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar3 < uVar4) goto LAB_0002c2de;
        goto LAB_0002c2fa;
      case 5:
        uVar2 = 2;
        goto LAB_0002c34e;
      case 6:
        uVar2 = 2;
        goto LAB_0002c320;
      case 7:
        *param_9 = 2;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 8:
        *param_9 = 4;
        iVar1 = FUN_0002c080(param_2);
        param_9[2] = iVar1;
        return (uint)(iVar1 != 0);
      case 9:
        uVar2 = 10;
        break;
      case 10:
        *param_9 = 10;
        uVar4 = FUN_0002bef0(param_2);
        uVar3 = *(uint *)(param_2 + 0xc);
        if (uVar3 < uVar4) goto LAB_0002c2de;
        goto LAB_0002c2fa;
      case 0xb:
      case 0xc:
        uVar2 = 2;
        goto LAB_0002c29c;
      case 0xd:
        *param_9 = 3;
        uVar6 = FUN_0002bfb0(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0xe:
        if (param_3 == 0) {
          uVar4 = FUN_0002be38(param_2);
          uVar5 = (ulonglong)uVar4;
        }
        else {
          uVar5 = FUN_0002be68();
        }
        if ((int)(uVar5 >> 0x20) == 0 && (uint)uVar5 < param_7) {
          *param_9 = 4;
          param_9[2] = param_6 + (uint)uVar5;
          return 1;
        }
        FUN_0002baa8(param_2,"DW_FORM_strp out of range");
        return 0;
      case 0xf:
        *param_9 = 2;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x10:
        *param_9 = 6;
        if (param_4 == 2) {
          uVar6 = FUN_0002c0b4(param_2,param_5);
          *(undefined8 *)(param_9 + 2) = uVar6;
          return 1;
        }
        goto LAB_0002c3de;
      case 0x11:
        uVar2 = 5;
LAB_0002c29c:
        *param_9 = uVar2;
        uVar2 = FUN_0002bef0(param_2);
        param_9[3] = 0;
        param_9[2] = uVar2;
        return 1;
      case 0x12:
        uVar2 = 5;
LAB_0002c34e:
        *param_9 = uVar2;
        uVar2 = FUN_0002beb4(param_2);
        param_9[3] = 0;
        param_9[2] = uVar2;
        return 1;
      case 0x13:
        uVar2 = 5;
LAB_0002c320:
        *param_9 = uVar2;
        uVar2 = FUN_0002be38(param_2);
        param_9[2] = uVar2;
        param_9[3] = 0;
        return 1;
      case 0x14:
        *param_9 = 5;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x15:
        *param_9 = 5;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      case 0x16:
        goto switchD_0002c1de_caseD_16;
      case 0x17:
        *param_9 = 8;
LAB_0002c3de:
        if (param_3 == 0) {
          uVar4 = FUN_0002be38(param_2);
          uVar5 = (ulonglong)uVar4;
        }
        else {
          uVar5 = FUN_0002be68();
        }
        *(ulonglong *)(param_9 + 2) = uVar5;
        return 1;
      case 0x18:
        uVar2 = 0xb;
        break;
      case 0x19:
        *param_9 = 2;
        param_9[2] = 1;
        param_9[3] = 0;
        return 1;
      case 0x20:
        *param_9 = 9;
        uVar6 = FUN_0002be68(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      }
      *param_9 = uVar2;
      uVar4 = FUN_0002bf10(param_2);
      uVar3 = *(uint *)(param_2 + 0xc);
      if (uVar3 < uVar4) {
LAB_0002c2de:
        uVar4 = FUN_0002be18(param_2);
        return uVar4;
      }
LAB_0002c2fa:
      *(uint *)(param_2 + 0xc) = uVar3 - uVar4;
      *(uint *)(param_2 + 8) = *(int *)(param_2 + 8) + uVar4;
      return 1;
    }
    goto switchD_0002c1de_caseD_2;
  }
  if (param_1 == 0x1f20) {
    if (param_3 == 0) {
      uVar4 = FUN_0002be38(param_2);
      uVar5 = (ulonglong)uVar4;
    }
    else {
      uVar5 = FUN_0002be68();
    }
    *(ulonglong *)(param_9 + 2) = uVar5;
    if (param_8 != 0) {
      *param_9 = 7;
      return 1;
    }
LAB_0002c4ca:
    uVar4 = 1;
    *param_9 = 0;
  }
  else {
    if (param_1 < 0x1f21) {
      if (param_1 - 0x1f01 < 2) {
        *param_9 = 8;
        uVar6 = FUN_0002bf10(param_2);
        *(undefined8 *)(param_9 + 2) = uVar6;
        return 1;
      }
    }
    else if (param_1 == 0x1f21) {
      if (param_3 == 0) {
        uVar4 = FUN_0002be38(param_2);
        uVar5 = (ulonglong)uVar4;
      }
      else {
        uVar5 = FUN_0002be68();
      }
      if (param_8 != 0) {
        if ((int)(uVar5 >> 0x20) == 0 && (uint)uVar5 < *(uint *)(param_8 + 0x38)) {
          iVar1 = *(int *)(param_8 + 0x34);
          *param_9 = 4;
          param_9[2] = (uint)uVar5 + iVar1;
          return 1;
        }
        FUN_0002baa8(param_2,"DW_FORM_GNU_strp_alt out of range");
        return 0;
      }
      goto LAB_0002c4ca;
    }
switchD_0002c1de_caseD_2:
    uVar4 = 0;
    FUN_0002baa8(param_2,"unrecognized DWARF form");
  }
  return uVar4;
switchD_0002c1de_caseD_16:
  param_1 = FUN_0002bf10(param_2);
  goto LAB_0002c1c0;
}
