// 功能：处理 CSR DSP 管理器的 BCCMD 响应：校验包长/类型/序号，更新管理器状态，必要时回调上层并继续调用 csr8x11_dsp_manager_run。
// 名称：csr8x11_dsp_manager_packet_handler
// 地址：0x79764
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void csr8x11_dsp_manager_packet_handler(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_18 [8];

  if (DAT_00179c0c == (code *)0x0) {
    return;
  }
  if (*(byte *)(param_1 + 1) < 0x13) {
    return;
  }
  uVar3 = little_endian_read_16(param_1,5);
  if (uVar3 < 9) {
    return;
  }
  if ((*(byte *)(param_1 + 2) & 0xf) != 2) {
    return;
  }
  iVar4 = little_endian_read_16(param_1,3);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = little_endian_read_16(param_1,0xb);
  if (iVar4 == 0) {
    iVar4 = little_endian_read_16(param_1,9);
    if (iVar4 == 0x486d) {
      if ((code *)0x1 < DAT_00179c0c + -0x19) {
        return;
      }
    }
    else {
      if (0x1b < (iVar4 - 0x505aU & 0xffff)) {
        return;
      }
      switch(iVar4 - 0x505aU) {
      case 0:
        if (DAT_00179c0c == (code *)&SUB_00000002) {
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c20._0_4_ = CONCAT22(DAT_00179c20._2_2_,uVar2);
        }
        else {
          if (DAT_00179c0c != (code *)&SUB_00000008) {
            return;
          }
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c20._4_4_ = (code *)CONCAT22(DAT_00179c20._6_2_,uVar2);
        }
        break;
      case 1:
        if (DAT_00179c0c == (code *)0x1) {
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c20._0_4_ = CONCAT22(uVar2,(undefined2)DAT_00179c20);
        }
        else {
          if (DAT_00179c0c != (code *)0x7) {
            return;
          }
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c20._4_4_ = (code *)CONCAT22(uVar2,DAT_00179c20._4_2_);
        }
        break;
      case 2:
        if ((code *)0x3 < DAT_00179c0c + -3) {
          return;
        }
        break;
      default:
        goto switchD_000799da_caseD_3;
      case 4:
        switch(DAT_00179c0c) {
        case (code *)0x10:
        case (code *)0x11:
        case (code *)0x14:
        case (code *)0x15:
          break;
        case (code *)0x12:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c30._0_4_ = CONCAT22(uVar2,(undefined2)DAT_00179c30);
          break;
        case (code *)0x13:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c30._4_4_ = (code *)CONCAT22(DAT_00179c30._6_2_,uVar2);
          break;
        default:
          goto switchD_000799da_caseD_3;
        }
        break;
      case 0x16:
        if (DAT_00179c0c != (code *)0x16) {
          return;
        }
        break;
      case 0x17:
        if (DAT_00179c0c != (code *)0x18) {
          return;
        }
        break;
      case 0x19:
        if (DAT_00179c0c != (code *)0x1b) {
          return;
        }
        break;
      case 0x1a:
        break;
      case 0x1b:
        switch(DAT_00179c0c) {
        case (code *)0x9:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c28._0_4_ = CONCAT22(DAT_00179c28._2_2_,uVar2);
          break;
        case (code *)0xa:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c28._0_4_ = CONCAT22(uVar2,(undefined2)DAT_00179c28);
          break;
        case (code *)0xb:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c28._4_4_ = (code *)CONCAT22(DAT_00179c28._6_2_,uVar2);
          break;
        case (code *)0xc:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c30._0_4_ = CONCAT22(DAT_00179c30._2_2_,uVar2);
          break;
        case (code *)0xd:
          uVar2 = little_endian_read_16(param_1,0xd);
          DAT_00179c28._4_4_ = (code *)CONCAT22(uVar2,DAT_00179c28._4_2_);
          break;
        default:
          goto switchD_000799da_caseD_3;
        }
      }
    }
  }
  else {
    _DAT_00179c10 = CONCAT13(1,_DAT_00179c10);
  }
  _DAT_00179c10 = (uint3)_DAT_00179c10;
  iVar4 = little_endian_read_16(param_1,9);
  pcVar1 = DAT_00179c0c;
  if (DAT_00179c13 != '\0') {
    if (iVar4 == 0x5073) {
switchD_000799da_caseD_19:
      local_18[0] = 1;
      little_endian_store_16(local_18,1,_DAT_00179c14 & 0xffff);
      if (DAT_00179c18._4_4_ != (code *)0x0) {
        (*DAT_00179c18._4_4_)(0x1c,0,local_18,3);
      }
      DAT_00179c0c = *(code **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      _DAT_00179c10 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      _DAT_00179c14 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_00179c08 = 0;
      DAT_00179c18._0_4_ = 0;
      DAT_00179c20._0_4_ = 0;
      DAT_00179c28._0_4_ = 0;
      DAT_00179c30._0_4_ = 0;
      DAT_00179c18._4_4_ = DAT_00179c0c;
      DAT_00179c20._4_4_ = DAT_00179c0c;
      DAT_00179c28._4_4_ = DAT_00179c0c;
      DAT_00179c30._4_4_ = DAT_00179c0c;
    }
    else {
      _DAT_00179c10 = _DAT_00179c10 & 0xffffff;
      if ((int)DAT_00179c0c < 0x18) {
        DAT_00179c0c = (code *)0x18;
      }
      else {
        DAT_00179c0c = DAT_00179c0c + 1;
      }
    }
    goto LAB_000797e0;
  }
  if (iVar4 == 0x486d) {
    if (DAT_00179c0c == (code *)0x19) {
      DAT_00179c0c = (code *)0x1a;
    }
    else {
      DAT_00179c0c = (code *)0x1b;
    }
    goto LAB_000797e0;
  }
  if (0x1b < (iVar4 - 0x505aU & 0xffff)) {
    return;
  }
  switch(iVar4 - 0x505aU) {
  case 0:
    if (DAT_00179c0c != (code *)&SUB_00000008) goto LAB_00079a60;
    DAT_00179c0c = (code *)0xa;
    break;
  case 1:
    goto LAB_00079a60;
  case 2:
    if ((DAT_00179c0c != (code *)&DAT_00000006) || (DAT_00179c08 != 3)) goto LAB_00079a60;
    DAT_00179c0c = (code *)0x9;
    break;
  default:
    goto switchD_000799da_caseD_3;
  case 4:
    if ((DAT_00179c0c != (code *)0x13) || (((uint)DAT_00179c18 & 0xffff) != 0)) goto LAB_00079a60;
    DAT_00179c0c = (code *)0x16;
    break;
  case 0x16:
    goto LAB_00079a60;
  case 0x17:
    DAT_00179c0c = (code *)0x19;
    break;
  case 0x19:
    goto switchD_000799da_caseD_19;
  case 0x1a:
LAB_00079a60:
    DAT_00179c0c = DAT_00179c0c + 1;
    if (pcVar1 == (code *)0x16) {
      local_18[0] = 0;
      little_endian_store_16(local_18,1,_DAT_00179c14 & 0xffff);
      uVar3 = (uint)DAT_00179c18 & 0xffff;
      if (uVar3 == 0) {
        if (DAT_00179c08 == 1) {
          little_endian_store_16(local_18,3,8000);
          goto LAB_00079a94;
        }
        uVar3 = 16000;
      }
      little_endian_store_16(local_18,3,uVar3);
LAB_00079a94:
      if (DAT_00179c18._4_4_ == (code *)0x0) {
        return;
      }
      (*DAT_00179c18._4_4_)(0x1c,0,local_18,5);
      return;
    }
    break;
  case 0x1b:
    if (DAT_00179c0c == (code *)0x9) {
      DAT_00179c0c = (code *)&SUB_00000012;
    }
    else {
      if ((DAT_00179c0c != (code *)0xb) || (((uint)DAT_00179c18 & 0xffff) != 0)) goto LAB_00079a60;
      DAT_00179c0c = (code *)&SUB_00000010;
    }
  }
LAB_000797e0:
  csr8x11_dsp_manager_run();
switchD_000799da_caseD_3:
  return;
}
