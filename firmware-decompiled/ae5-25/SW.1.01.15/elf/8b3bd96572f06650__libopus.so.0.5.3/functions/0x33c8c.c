// 功能：实现 opus_encoder_ctl：处理相关业务逻辑；调用 FUN_0001789c、FUN_00036c28、memset、FUN_00020a7c、FUN_000286a0，操作全局量 LAB_00034188、LAB_0003414c，按多分支选择处理路径，读写参数对象字段。
// 名称：opus_encoder_ctl
// 地址：0x33c8c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * opus_encoder_ctl(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_78 [92];

  iVar3 = *param_1 + (int)param_1;
  if (0xfcb < param_2) {
    if (param_2 == 0x2afa) {
      piVar1 = param_3 + -0xfa;
      bVar7 = (int *)0xfffffc17 < param_3;
      bVar6 = param_3 != (int *)0xfffffc18;
      if (bVar6) {
        bVar7 = (int *)0x1 < piVar1;
      }
      bVar5 = piVar1 != (int *)0x2;
      if (bVar7 && (bVar6 && bVar5)) {
        piVar1 = (int *)0x1;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        piVar1 = (int *)0x0;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        param_1[0x1f] = (int)param_3;
        return piVar1;
      }
    }
    else if (param_2 < 0x2afb) {
      if (param_2 == 0x2728) {
        param_1[0x29] = (int)param_3;
        piVar1 = (int *)FUN_0001789c(iVar3);
        return piVar1;
      }
      if (param_2 == 0x272a) {
        param_1[0x3a] = (int)param_3;
        piVar1 = (int *)FUN_0001789c(iVar3);
        return piVar1;
      }
      if (param_2 != 0x271f) goto switchD_00033cb6_caseD_fb2;
      if (param_3 != (int *)0x0) {
        piVar1 = (int *)FUN_0001789c(iVar3);
        return piVar1;
      }
    }
    else if (param_2 == 0x2b0a) {
      if ((int)param_3 + 1U < 0x66) {
        param_1[0x20] = (int)param_3;
        return (int *)0x0;
      }
    }
    else {
      if (param_2 != 0x2b0b) goto switchD_00033cb6_caseD_fb2;
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x20];
        return (int *)0x0;
      }
    }
    goto LAB_00034188;
  }
  if (param_2 < 4000) {
switchD_00033cb6_caseD_fb2:
    piVar1 = (int *)0xfffffffb;
  }
  else {
    switch(param_2) {
    case 4000:
      bVar7 = (int *)0x802 < param_3;
      if (param_3 != (int *)0x803) {
        bVar7 = param_3 != (int *)0x800;
      }
      if ((!bVar7 || (param_3 == (int *)0x803 || param_3 == (int *)0x801)) &&
         ((param_1[0x39] != 0 || ((int *)param_1[0x18] == param_3)))) {
        param_1[0x18] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfa1:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x18];
        return (int *)0x0;
      }
      break;
    case 0xfa2:
      if (param_3 == (int *)0xffffffff || param_3 == (int *)0xfffffc18) {
LAB_0003414c:
        param_1[0x26] = (int)param_3;
        return (int *)0x0;
      }
      if (0 < (int)param_3) {
        if ((int)param_3 < 0x1f5) {
          param_3 = (int *)0x1f4;
        }
        else if (param_1[0x19] * 300000 <= (int)param_3) {
          param_3 = (int *)(param_1[0x19] * 300000);
        }
        goto LAB_0003414c;
      }
      break;
    case 0xfa3:
      if (param_3 != (int *)0x0) {
        iVar3 = param_1[0x36];
        if (iVar3 == 0) {
          iVar3 = param_1[0x21] / 400;
        }
        iVar2 = param_1[0x26];
        if (iVar2 == -1000) {
          iVar4 = param_1[0x21];
          iVar2 = FUN_00036c28(iVar4 * 0x3c,iVar3);
          iVar2 = param_1[0x19] * iVar4 + iVar2;
        }
        else if (iVar2 == -1) {
          iVar2 = FUN_00036c28(param_1[0x21] * 0x27e0,iVar3);
        }
        *param_3 = iVar2;
        return (int *)0x0;
      }
      break;
    case 0xfa4:
      if ((int)param_3 - 0x44dU < 5) {
        param_1[0x1e] = (int)param_3;
joined_r0x00034094:
        if (param_3 == (int *)0x44d) {
          param_1[5] = 8000;
          return (int *)0x0;
        }
        if (param_3 == (int *)0x44e) {
          iVar3 = 12000;
        }
        else {
          iVar3 = 16000;
        }
        param_1[5] = iVar3;
        return (int *)0x0;
      }
      break;
    case 0xfa5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1e];
        return (int *)0x0;
      }
      break;
    case 0xfa6:
      if (param_3 < (int *)0x2) {
        param_1[0x22] = (int)param_3;
        param_1[0xe] = 1 - (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfa7:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x22];
        return (int *)0x0;
      }
      break;
    case 0xfa8:
      bVar7 = (int *)0xfffffc17 < param_3;
      if (param_3 != (int *)0xfffffc18) {
        bVar7 = 3 < (int)param_3 - 0x44dU;
      }
      if (!bVar7 || (param_3 == (int *)0xfffffc18 || (int)param_3 - 0x44dU == 4)) {
        param_1[0x1d] = (int)param_3;
        goto joined_r0x00034094;
      }
      break;
    case 0xfa9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x37];
        return (int *)0x0;
      }
      break;
    case 0xfaa:
      if (param_3 < (int *)0xb) {
        param_1[0xb] = (int)param_3;
        FUN_0001789c(iVar3,0xfaa);
        return (int *)0x0;
      }
      break;
    case 0xfab:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xb];
        return (int *)0x0;
      }
      break;
    case 0xfac:
      if (param_3 < (int *)0x2) {
        param_1[0xc] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfad:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xc];
        return (int *)0x0;
      }
      break;
    case 0xfae:
      if (param_3 < (int *)0x65) {
        param_1[10] = (int)param_3;
        FUN_0001789c(iVar3,0xfae);
        return (int *)0x0;
      }
      break;
    case 0xfaf:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[10];
        return (int *)0x0;
      }
      break;
    case 0xfb0:
      if (param_3 < (int *)0x2) {
        param_1[0xd] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfb1:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0xd];
        return (int *)0x0;
      }
      break;
    default:
      goto switchD_00033cb6_caseD_fb2;
    case 0xfb4:
      if (param_3 < (int *)0x2) {
        param_1[0x23] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfb5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x23];
        return (int *)0x0;
      }
      break;
    case 0xfb6:
      if ((int)param_3 < 1) {
        if (param_3 == (int *)0xfffffc18) goto LAB_00033f6e;
      }
      else if ((int)param_3 <= param_1[0x19]) {
LAB_00033f6e:
        param_1[0x1b] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfb7:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1b];
        return (int *)0x0;
      }
      break;
    case 0xfb8:
      piVar1 = (int *)((int)param_3 + -0xbb9);
      bVar7 = (int *)0xfffffc17 < param_3;
      bVar6 = param_3 != (int *)0xfffffc18;
      if (bVar6) {
        bVar7 = piVar1 != (int *)0x0;
      }
      bVar5 = piVar1 != (int *)0x1;
      if (bVar7 && (bVar6 && bVar5)) {
        piVar1 = (int *)0x1;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        piVar1 = (int *)0x0;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        param_1[0x1c] = (int)param_3;
        return piVar1;
      }
      break;
    case 0xfb9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x1c];
        return (int *)0x0;
      }
      break;
    case 0xfbb:
      if (param_3 != (int *)0x0) {
        iVar3 = param_1[0x21];
        *param_3 = iVar3 / 400;
        if (param_1[0x18] == 0x803) {
          return (int *)0x0;
        }
        *param_3 = iVar3 / 400 + param_1[0x1a];
        return (int *)0x0;
      }
      break;
    case 0xfbc:
      iVar2 = param_1[1];
      memset(param_1 + 0x2b,0,0x7d4);
      FUN_0001789c(iVar3,0xfbc);
      FUN_00020a7c((int)param_1 + iVar2,param_1[0x2a],auStack_78);
      *(undefined2 *)(param_1 + 0x2c) = 0x4000;
      param_1[0x2b] = param_1[0x19];
      *(undefined2 *)(param_1 + 0x2e) = 0x7fff;
      param_1[0x39] = 1;
      param_1[0x37] = 0x451;
      param_1[0x33] = 0x3e9;
      iVar3 = FUN_000286a0(0x3c);
      param_1[0x2d] = iVar3 << 8;
      return (int *)0x0;
    case 0xfbd:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x21];
        return (int *)0x0;
      }
      break;
    case 0xfbf:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x21f];
        return (int *)0x0;
      }
      break;
    case 0xfc4:
      if (param_3 + -2 < (int *)0x11) {
        param_1[0x27] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfc5:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x27];
        return (int *)0x0;
      }
      break;
    case 0xfc8:
      piVar1 = (int *)0x1392;
      bVar7 = (int *)0x1391 < param_3;
      bVar6 = param_3 != (int *)0x1392;
      if (bVar6) {
        bVar7 = (int *)0x5 < param_3 + -0x4e2;
      }
      bVar5 = param_3 + -0x4e2 != (int *)0x6;
      if (bVar7 && (bVar6 && bVar5)) {
        piVar1 = (int *)0x1;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        piVar1 = (int *)0x0;
      }
      if (!bVar7 || (!bVar6 || !bVar5)) {
        param_1[0x24] = (int)param_3;
        FUN_0001789c(iVar3,0xfc8);
        return piVar1;
      }
      break;
    case 0xfc9:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x24];
        return (int *)0x0;
      }
      break;
    case 0xfca:
      if (param_3 < (int *)0x2) {
        param_1[0x12] = (int)param_3;
        return (int *)0x0;
      }
      break;
    case 0xfcb:
      if (param_3 != (int *)0x0) {
        *param_3 = param_1[0x12];
        return (int *)0x0;
      }
    }
LAB_00034188:
    piVar1 = (int *)0xffffffff;
  }
  return piVar1;
}
