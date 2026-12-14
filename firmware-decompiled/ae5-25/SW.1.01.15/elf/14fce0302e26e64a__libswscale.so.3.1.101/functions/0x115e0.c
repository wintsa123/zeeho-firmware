// 功能：实现 entry：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000173b4_1，按多分支选择处理路径。
// 名称：entry
// 地址：0x115e0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void processEntry entry(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x6d98) = 0;
  if (iVar2 < 0x78) {
    if (iVar2 < 0x37) {
      switch(iVar2) {
      case 1:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_000173b4_1;
        break;
      case 0xb:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x18:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_00017098_1;
        break;
      case 0x11:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_00017504_1;
        break;
      case 0x19:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_00017530_1;
        break;
      case 0x1a:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_0001755c_1;
      }
    }
    else {
      switch(iVar2) {
      case 0x37:
      case 0x39:
      case 0x3b:
      case 0x45:
      case 0x47:
      case 0x49:
      case 0x4b:
      case 0x4d:
      case 0x4f:
      case 0x5b:
      case 0x5d:
      case 0x5f:
      case 0x61:
      case 99:
      case 0x65:
      case 0x67:
      case 0x69:
      case 0x6b:
        goto switchD_0001160a_caseD_37;
      case 0x52:
        goto switchD_0001160a_caseD_52;
      case 0x53:
        *(undefined4 *)(param_1 + 0x6da0) = 0x17a25;
        break;
      case 0x54:
        *(undefined4 *)(param_1 + 0x6da0) = 0x17935;
        break;
      case 0x55:
        *(undefined4 *)(param_1 + 0x6da0) = 0x17c01;
        break;
      case 0x56:
        *(undefined4 *)(param_1 + 0x6da0) = 0x17b11;
        break;
      case 0x57:
        goto switchD_0001160a_caseD_57;
      case 0x58:
        goto switchD_0001160a_caseD_58;
      case 0x77:
        *(undefined1 **)(param_1 + 0x6d98) = &LAB_000173dc_1;
      }
    }
  }
  else {
    switch(iVar2) {
    case 0x12d:
    case 0x12f:
    case 0x131:
    case 0x133:
    case 0x135:
    case 0x137:
switchD_0001160a_caseD_37:
      *(undefined1 **)(param_1 + 0x6d98) = &LAB_0001742c_1;
      break;
    case 0x139:
      *(undefined4 *)(param_1 + 0x6da0) = 0x17ddd;
      break;
    case 0x13a:
      *(undefined4 *)(param_1 + 0x6da0) = 0x17ced;
      break;
    case 0x13b:
      *(undefined4 *)(param_1 + 0x6da0) = 0x17fb9;
      break;
    case 0x13c:
      *(undefined4 *)(param_1 + 0x6da0) = 0x17ec9;
      break;
    case 0x13d:
switchD_0001160a_caseD_52:
      *(undefined4 *)(param_1 + 0x6da0) = 0x17861;
      break;
    case 0x13e:
switchD_0001160a_caseD_57:
      *(undefined4 *)(param_1 + 0x6da0) = 0x18195;
      break;
    case 0x13f:
switchD_0001160a_caseD_58:
      *(undefined4 *)(param_1 + 0x6da0) = 0x180a5;
    }
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    if (iVar2 < 0x45) {
      if (iVar2 < 0x1b) {
        if (iVar2 == 2) {
          *(undefined4 *)(param_1 + 0x6d98) = 0x176fd;
        }
        else if (iVar2 == 3) {
          *(undefined4 *)(param_1 + 0x6d98) = 0x175c9;
        }
      }
      else {
        switch(iVar2) {
        case 0x1b:
          *(undefined4 *)(param_1 + 0x6d98) = 0x16e2d;
          break;
        case 0x1c:
          *(undefined4 *)(param_1 + 0x6d98) = 0x16cb9;
          break;
        case 0x1d:
          *(undefined4 *)(param_1 + 0x6d98) = 0x16b4d;
          break;
        case 0x1e:
          *(undefined4 *)(param_1 + 0x6d98) = 0x169dd;
          break;
        case 0x29:
          *(undefined4 *)(param_1 + 0x6d98) = 0x194c1;
          break;
        case 0x2a:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1914d;
          break;
        case 0x2b:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1b62d;
          break;
        case 0x2c:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1a6a5;
          break;
        case 0x2d:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1b8c1;
          break;
        case 0x2e:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1a939;
          break;
        case 0x2f:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1ae69;
          break;
        case 0x30:
          *(undefined4 *)(param_1 + 0x6d98) = 0x19ee1;
          break;
        case 0x31:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1b0fd;
          break;
        case 0x32:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1a175;
          break;
        case 0x3e:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1abd1;
          break;
        case 0x3f:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1bb59;
          break;
        case 0x40:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1a40d;
          break;
        case 0x41:
          *(undefined4 *)(param_1 + 0x6d98) = 0x1b395;
          break;
        case 0x43:
          *(undefined4 *)(param_1 + 0x6d98) = 0x19ba9;
          break;
        case 0x44:
          *(undefined4 *)(param_1 + 0x6d98) = 0x19835;
        }
      }
    }
    else {
      switch(iVar2) {
      case 0x123:
        *(undefined4 *)(param_1 + 0x6d98) = 0x186a9;
        break;
      case 0x124:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1831d;
        break;
      case 0x125:
        *(undefined4 *)(param_1 + 0x6d98) = 0x18dc5;
        break;
      case 0x126:
        *(undefined4 *)(param_1 + 0x6d98) = 0x18a35;
      }
    }
  }
  else if (iVar2 < 0x53) {
    if (iVar2 < 0x1b) {
      if (iVar2 == 2) {
        *(undefined4 *)(param_1 + 0x6d98) = 0x17769;
      }
      else if (iVar2 == 3) {
        *(undefined4 *)(param_1 + 0x6d98) = 0x17635;
      }
    }
    else {
      switch(iVar2) {
      case 0x1b:
        *(undefined4 *)(param_1 + 0x6d98) = 0x16eb1;
        break;
      case 0x1c:
        *(undefined4 *)(param_1 + 0x6d98) = 0x16d3d;
        break;
      case 0x1d:
        *(undefined4 *)(param_1 + 0x6d98) = 0x16bd5;
        break;
      case 0x1e:
        *(undefined4 *)(param_1 + 0x6d98) = 0x16a5d;
        break;
      case 0x29:
        *(undefined4 *)(param_1 + 0x6d98) = 0x195c5;
        break;
      case 0x2a:
        *(undefined4 *)(param_1 + 0x6d98) = 0x19251;
        break;
      case 0x2b:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1b705;
        break;
      case 0x2c:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1a77d;
        break;
      case 0x2d:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1b999;
        break;
      case 0x2e:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1aa11;
        break;
      case 0x2f:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1af41;
        break;
      case 0x30:
        *(undefined4 *)(param_1 + 0x6d98) = 0x19fb9;
        break;
      case 0x31:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1b1d5;
        break;
      case 0x32:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1a24d;
        break;
      case 0x3e:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1aca9;
        break;
      case 0x3f:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1bc31;
        break;
      case 0x40:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1a4e5;
        break;
      case 0x41:
        *(undefined4 *)(param_1 + 0x6d98) = 0x1b46d;
        break;
      case 0x43:
        *(undefined4 *)(param_1 + 0x6d98) = 0x19cad;
        break;
      case 0x44:
        *(undefined4 *)(param_1 + 0x6d98) = 0x19939;
        break;
      case 0x52:
switchD_000117ce_caseD_52:
        *(undefined4 *)(param_1 + 0x6d98) = 0x16f49;
      }
    }
  }
  else if (iVar2 < 0x127) {
    if (0x122 < iVar2) {
      switch(iVar2) {
      case 0x124:
        *(undefined4 *)(param_1 + 0x6d98) = 0x18425;
        break;
      case 0x125:
        *(undefined4 *)(param_1 + 0x6d98) = 0x18ed1;
        break;
      case 0x126:
        *(undefined4 *)(param_1 + 0x6d98) = 0x18b41;
        break;
      default:
        *(undefined4 *)(param_1 + 0x6d98) = 0x187b1;
      }
    }
  }
  else if (iVar2 == 0x13d) goto switchD_000117ce_caseD_52;
  *(undefined4 *)(param_1 + 0x6d90) = 0;
  *(undefined4 *)(param_1 + 0x6d94) = 0;
  if (iVar2 < 0x7b) {
    if (0 < iVar2) {
      switch(iVar2) {
      case 1:
      case 0x42:
      case 0x77:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017394_1;
        break;
      case 2:
        *(undefined4 *)(param_1 + 0x6d90) = 0x176b9;
        break;
      case 3:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017588_1;
        break;
      case 9:
        *(undefined4 *)(param_1 + 0x6d90) = 0x170d5;
        break;
      case 10:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1723d;
        break;
      case 0xb:
      case 0x13:
      case 0x15:
      case 0x16:
      case 0x18:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017068_1;
        break;
      case 0x11:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_000174ec_1;
        break;
      case 0x1b:
        *(undefined4 *)(param_1 + 0x6d90) = 0x16ddd;
        break;
      case 0x1c:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00016c6c_1;
        break;
      case 0x1d:
        *(undefined4 *)(param_1 + 0x6d90) = 0x16afd;
        break;
      case 0x1e:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00016990_1;
        break;
      case 0x1f:
      case 0x37:
      case 0x39:
      case 0x3b:
      case 0x45:
      case 0x47:
      case 0x49:
      case 0x4b:
      case 0x4d:
      case 0x4f:
        goto switchD_00011bbe_caseD_1f;
      case 0x29:
        *(undefined4 *)(param_1 + 0x6d90) = 0x193e5;
        break;
      case 0x2a:
        *(undefined4 *)(param_1 + 0x6d90) = 0x19071;
        break;
      case 0x2b:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1b58d;
        break;
      case 0x2c:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1a605;
        break;
      case 0x2d:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1b821;
        break;
      case 0x2e:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1a899;
        break;
      case 0x2f:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1adc9;
        break;
      case 0x30:
        *(undefined4 *)(param_1 + 0x6d90) = 0x19e41;
        break;
      case 0x31:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1b05d;
        break;
      case 0x32:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1a0d5;
        break;
      case 0x3e:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1ab31;
        break;
      case 0x3f:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1bab9;
        break;
      case 0x40:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1a36d;
        break;
      case 0x41:
        *(undefined4 *)(param_1 + 0x6d90) = 0x1b2f5;
        break;
      case 0x43:
        *(undefined4 *)(param_1 + 0x6d90) = 0x19acd;
        break;
      case 0x44:
        *(undefined4 *)(param_1 + 0x6d90) = 0x19759;
        break;
      case 0x52:
        goto switchD_00011bbe_caseD_52;
      case 0x53:
        *(undefined1 **)(param_1 + 0x6d9c) = &LAB_000179b8_1;
        break;
      case 0x54:
        *(undefined1 **)(param_1 + 0x6d9c) = &LAB_000178ec_1;
        break;
      case 0x55:
        *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017b94_1;
        break;
      case 0x56:
        *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017ac8_1;
        break;
      case 0x57:
        goto switchD_00011bbe_caseD_57;
      case 0x58:
        goto switchD_00011bbe_caseD_58;
      case 0x5b:
      case 0x5d:
      case 0x5f:
      case 0x61:
      case 99:
      case 0x65:
      case 0x67:
      case 0x69:
      case 0x6b:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017404_1;
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_00017404_1;
        break;
      case 0x79:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_0001749c_1;
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_000174c4_1;
        break;
      case 0x7a:
        *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017468_1;
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_00017480_1;
      }
    }
  }
  else {
    switch(iVar2) {
    case 0x123:
      *(undefined4 *)(param_1 + 0x6d90) = 0x185c5;
      break;
    case 0x124:
      *(undefined4 *)(param_1 + 0x6d90) = 0x18239;
      break;
    case 0x125:
      *(undefined4 *)(param_1 + 0x6d90) = 0x18ce1;
      break;
    case 0x126:
      *(undefined4 *)(param_1 + 0x6d90) = 0x18951;
      break;
    case 0x12d:
    case 0x12f:
    case 0x131:
    case 0x133:
    case 0x135:
    case 0x137:
switchD_00011bbe_caseD_1f:
      *(undefined1 **)(param_1 + 0x6d90) = &LAB_00017404_1;
      break;
    case 0x139:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017d70_1;
      break;
    case 0x13a:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017ca4_1;
      break;
    case 0x13b:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017f4c_1;
      break;
    case 0x13c:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00017e80_1;
      break;
    case 0x13d:
      *(undefined1 **)(param_1 + 0x6da4) = &LAB_00017840_1;
switchD_00011bbe_caseD_52:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_000177ec_1;
      break;
    case 0x13e:
switchD_00011bbe_caseD_57:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_00018128_1;
      break;
    case 0x13f:
switchD_00011bbe_caseD_58:
      *(undefined1 **)(param_1 + 0x6d9c) = &LAB_0001805c_1;
    }
  }
  if (*(int *)(param_1 + 0x8ac) == 0) {
    return;
  }
  iVar1 = av_pix_fmt_desc_get(iVar2);
  if (iVar1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x273)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(byte *)(iVar1 + 9) & 0x78) != 0x78) {
    iVar1 = av_pix_fmt_desc_get(iVar2,iVar1);
    if (iVar1 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x27a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (5 < (((*(byte *)(iVar1 + 9) & 0x7f) >> 3) + 8 & 0xf)) goto LAB_00012012;
  }
  iVar1 = av_pix_fmt_desc_get(iVar2,iVar1);
  if (iVar1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x283)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
    *(undefined1 **)(param_1 + 0x6d94) = &LAB_00017404_1;
  }
LAB_00012012:
  if (iVar2 < 0x1f) {
    if (iVar2 < 0x1b) {
      if (iVar2 == 0xb) {
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_00017038_1;
      }
    }
    else {
      switch(iVar2) {
      case 0x1c:
      case 0x1e:
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_0001701c_1;
        break;
      default:
        *(undefined1 **)(param_1 + 0x6d94) = &LAB_00016ff8_1;
      }
    }
  }
  else if (iVar2 == 0x42) {
    *(undefined1 **)(param_1 + 0x6d94) = &LAB_000174ec_1;
  }
  else if (iVar2 - 0x123U < 4) {
    *(undefined1 **)(param_1 + 0x6d94) = &LAB_00016fe0_1;
  }
  return;
}
