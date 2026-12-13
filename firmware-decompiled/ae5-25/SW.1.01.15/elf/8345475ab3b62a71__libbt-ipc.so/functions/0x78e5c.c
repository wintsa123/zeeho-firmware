// 功能：功能未能确认；可见对 hci_can_send_command_packet_now、little_endian_store_16 的调用。
// 名称：csr8x11_dsp_manager_run
// 地址：0x78e5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void csr8x11_dsp_manager_run(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined1 auStack_44 [4];
  short local_40 [2];
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;

  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  local_40[0] = 0;
  local_40[1] = 0;
  local_28 = 0;
  local_20 = 0;
  if (DAT_00179c0c == 0x17 || DAT_00179c0c == 0) {
    return;
  }
  if (DAT_00179c12 != '\0') {
    return;
  }
  uStack_2c = uStack_3c;
  uStack_24 = uStack_3c;
  uStack_1c = uStack_3c;
  iVar1 = hci_can_send_command_packet_now();
  if (iVar1 == 0) {
    return;
  }
  if (DAT_00179c0c == 0x1c) {
    little_endian_store_16(auStack_44,1,_DAT_00179c14 & 0xffff);
    if (DAT_00179c18._4_4_ != (code *)0x0) {
      (*DAT_00179c18._4_4_)(0x1c,0,auStack_44,3);
    }
    DAT_00179c0c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    DAT_00179c08 = 0;
    _DAT_00179c10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    _DAT_00179c14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    DAT_00179c18._0_4_ = 0;
    DAT_00179c18._4_4_ = (code *)DAT_00179c0c;
    DAT_00179c20._0_4_ = 0;
    DAT_00179c20._4_4_ = DAT_00179c0c;
    DAT_00179c28._0_4_ = 0;
    DAT_00179c28._4_4_ = DAT_00179c0c;
    DAT_00179c30._0_4_ = 0;
    DAT_00179c30._4_4_ = DAT_00179c0c;
    return;
  }
  switch(DAT_00179c0c) {
  case 1:
    uVar2 = 0x505b;
    goto LAB_0007935c;
  case 2:
    uVar2 = 0x505a;
LAB_0007935c:
    iVar1 = 3;
    if ((_DAT_00179c10 & 0xff) == 0) {
      local_40[0] = 1;
    }
    else {
      local_40[0] = 2;
    }
    break;
  case 3:
    uVar2 = 0x505c;
    iVar1 = 4;
    local_40[0] = (short)DAT_00179c20;
    if (DAT_00179c10 == '\0') {
      local_40[1] = 0x102;
    }
    else {
      local_40[1] = 0x202;
    }
    uStack_3c = (_DAT_00179c10 >> 8 & 0xff) << 0x10;
    break;
  case 4:
    uStack_3c = (uint)uStack_3c._2_2_ << 0x10;
    local_40[0] = (short)DAT_00179c20;
    if ((_DAT_00179c10 & 0xff) == 0) {
      local_40[1] = 0x100;
    }
    else {
      local_40[1] = 0x200;
    }
    if ((short)DAT_00179c18 == 0) {
      if (DAT_00179c08 == 1) {
        uVar2 = 0x505c;
        uStack_3c = 0x1f400000;
        iVar1 = 4;
      }
      else if (DAT_00179c08 == 2) {
        uVar2 = 0x505c;
        uStack_3c = 0x3e800000;
        iVar1 = 4;
      }
      else if (DAT_00179c08 == 3) {
        uVar2 = 0x505c;
        iVar1 = 4;
        uStack_3c = _DAT_00179c14 & 0xffff0000;
      }
      else {
        uVar2 = 0x505c;
        iVar1 = 3;
      }
    }
    else {
      uVar2 = 0x505c;
      iVar1 = 4;
      uStack_3c = (uint)DAT_00179c18 << 0x10;
    }
    break;
  case 5:
    local_40[1] = 0x201;
    uVar5 = (uint)DAT_00179c18 & 0xffff;
    local_40[0] = (short)DAT_00179c20;
    if (DAT_00179c10 == '\0') {
      local_40[1] = 0x101;
    }
    if (uVar5 == 0) {
      if (DAT_00179c08 == 1) {
        puVar3 = &DAT_0003e800;
      }
      else if (DAT_00179c08 == 2) {
        puVar3 = (undefined4 *)0x7d000;
      }
      else {
        puVar3 = (undefined4 *)0x0;
        if (DAT_00179c08 == 3) {
          uVar5 = _DAT_00179c14 >> 0x10;
          goto LAB_0007943e;
        }
      }
    }
    else {
LAB_0007943e:
      puVar3 = (undefined4 *)(uVar5 << 5);
    }
    if (DAT_00179c18._2_1_ != '\0') {
      puVar3 = (undefined4 *)((uint)puVar3 >> 1);
    }
    big_endian_store_32_to_16(local_40,2,puVar3);
    uVar2 = 0x505c;
    iVar1 = 4;
    break;
  case 6:
    local_40[1] = 0x205;
    uStack_3c = 0x10000;
    uVar2 = 0x505c;
    iVar1 = 4;
    if (DAT_00179c10 == '\0') {
      local_40[1] = 0x105;
    }
    local_40[0] = (short)DAT_00179c20;
    break;
  case 7:
    uVar2 = 0x505b;
    iVar1 = 3;
    local_40[0] = 9;
    local_40[1] = DAT_00179c14;
    break;
  case 8:
    uVar2 = 0x505a;
    iVar1 = 3;
    local_40[0] = 9;
    local_40[1] = DAT_00179c14;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    if (DAT_00179c0c == 10) {
      if (DAT_00179c08 == 1) {
        local_40[0] = 4;
      }
      else if (DAT_00179c08 == 2) {
        local_40[0] = 6;
      }
      else {
        local_40[0] = 0;
      }
    }
    else if (DAT_00179c0c == 0xb) {
      if (DAT_00179c08 == 1) {
        local_40[0] = 3;
      }
      else if (DAT_00179c08 == 2) {
        local_40[0] = 5;
      }
      else {
        local_40[0] = 0;
      }
    }
    else if (DAT_00179c0c == 9) {
      local_40[0] = 1;
    }
    else {
      local_40[0] = 9;
    }
    uVar2 = 0x5075;
    iVar1 = 3;
    break;
  case 0xe:
    local_40[0] = DAT_00179c28._6_2_;
    if (DAT_00179c08 == 1) {
      iVar1 = 8000;
LAB_00079258:
      if (((uint)DAT_00179c18 & 0xffff) != 0x2b11) goto LAB_00079262;
      uVar6 = 1;
LAB_0007926c:
      uVar7 = uVar6;
      if (iVar1 == 16000) {
LAB_0007951e:
        uVar6 = uVar7 + 0x30;
      }
      else if (((uint)DAT_00179c18 & 0xffff) == 16000) {
        uVar6 = uVar6 + 3;
      }
      if (((uint)DAT_00179c18 & 0xffff) != 0x5622) goto LAB_00079288;
      uVar6 = uVar6 + 4;
LAB_00079292:
      if (((uint)DAT_00179c18 & 0xffff) != 32000) goto LAB_0007929a;
      uVar6 = uVar6 + 6;
    }
    else {
      iVar1 = 16000;
      if (((uint)DAT_00179c18 & 0xffff) != 8000) goto LAB_00079258;
LAB_00079262:
      uVar6 = 0;
      if (((uint)DAT_00179c18 & 0xffff) != 12000) goto LAB_0007926c;
      uVar7 = 2;
      uVar6 = 2;
      if (iVar1 == 16000) goto LAB_0007951e;
LAB_00079288:
      if (((uint)DAT_00179c18 & 0xffff) != 24000) goto LAB_00079292;
      uVar6 = uVar6 + 5;
LAB_0007929a:
      if (((uint)DAT_00179c18 & 0xffff) == 0xac44) {
        uVar6 = uVar6 + 7;
        goto LAB_00079226;
      }
    }
    if (((uint)DAT_00179c18 & 0xffff) == 48000) {
      uVar6 = uVar6 + 8 & 0xff;
    }
    goto LAB_00079226;
  case 0xf:
    uVar5 = (uint)DAT_00179c18 & 0xffff;
    local_40[0] = (short)DAT_00179c30;
    if (DAT_00179c08 == 1) {
      if (uVar5 != 8000) {
        iVar1 = 8000;
        goto LAB_000791b6;
      }
      iVar1 = 8000;
LAB_000791c2:
      uVar6 = 0;
      if (uVar5 != 12000) goto LAB_000791ce;
      uVar6 = 0x20;
LAB_000791da:
      if (iVar1 == 16000) {
        uVar6 = uVar6 + 3;
      }
    }
    else {
      iVar1 = 16000;
      if (uVar5 == 8000) goto LAB_000791c2;
LAB_000791b6:
      if (uVar5 != 0x2b11) goto LAB_000791c2;
      uVar6 = 0x10;
LAB_000791ce:
      if (uVar5 != 16000) goto LAB_000791da;
      uVar6 = uVar6 + 0x30;
    }
    if (uVar5 == 0x5622) {
      uVar6 = uVar6 + 0x40;
LAB_00079200:
      if (uVar5 != 32000) goto LAB_0007920c;
      uVar6 = uVar6 + 0x60 & 0xff;
LAB_0007921a:
      if (uVar5 == 48000) {
        uVar6 = uVar6 ^ 0x80;
      }
    }
    else {
      if (uVar5 != 24000) goto LAB_00079200;
      uVar6 = uVar6 + 0x50;
LAB_0007920c:
      if (uVar5 != 0xac44) goto LAB_0007921a;
      uVar6 = uVar6 + 0x70 & 0xff;
    }
LAB_00079226:
    local_40[1] = 2;
    uVar2 = 0x5074;
    iVar1 = 3;
    uStack_3c = CONCAT22(uStack_3c._2_2_,uVar6);
    break;
  case 0x10:
    uVar2 = 0x505e;
    iVar1 = 2;
    local_40[0] = (short)DAT_00179c20._4_4_;
    local_40[1] = DAT_00179c28._2_2_ + -0x6000;
    break;
  case 0x11:
    uVar2 = 0x505e;
    iVar1 = 2;
    local_40[1] = (short)((uint)DAT_00179c20._4_4_ >> 0x10);
    local_40[0] = DAT_00179c28._4_2_ + 0x2000;
    break;
  case 0x12:
    local_40[0] = (short)DAT_00179c20;
    if (DAT_00179c08 == 3) {
      uVar2 = 0x505e;
      iVar1 = 2;
      local_40[1] = (short)DAT_00179c28 + -0x6000;
    }
    else if ((short)DAT_00179c18 == 0) {
      uVar2 = 0x505e;
      iVar1 = 2;
      local_40[1] = DAT_00179c28._4_2_ + -0x6000;
    }
    else {
      uVar2 = 0x505e;
      iVar1 = 2;
      local_40[1] = (short)DAT_00179c30 + -0x6000;
    }
    break;
  case 0x13:
    if (DAT_00179c08 == 3) {
      local_40[0] = (short)DAT_00179c28 + 0x2000;
    }
    else if ((short)DAT_00179c18 == 0) {
      local_40[0] = DAT_00179c28._2_2_ + 0x2000;
    }
    else {
      local_40[0] = DAT_00179c28._6_2_ + 0x2000;
    }
    uVar2 = 0x505e;
    iVar1 = 2;
    local_40[1] = DAT_00179c20._2_2_;
    break;
  case 0x14:
    uVar2 = 0x505e;
    iVar1 = 2;
    local_40[0] = DAT_00179c28._2_2_ + 0x2000;
    local_40[1] = DAT_00179c28._6_2_ + -0x6000;
    break;
  case 0x15:
    uVar2 = 0x505e;
    iVar1 = 2;
    local_40[0] = (short)DAT_00179c30 + 0x2000;
    local_40[1] = DAT_00179c28._4_2_ + -0x6000;
    break;
  case 0x16:
    if (DAT_00179c08 == 3) {
      uVar2 = 0x5070;
      iVar1 = 2;
      local_40[0] = 1;
      local_40[1] = (short)DAT_00179c28;
    }
    else if ((short)DAT_00179c18 == 0) {
      uVar2 = 0x5070;
      iVar1 = 3;
      local_40[0] = 2;
      local_40[1] = DAT_00179c28._4_2_;
      uStack_3c = CONCAT22(uStack_3c._2_2_,DAT_00179c28._2_2_);
    }
    else {
      uVar2 = 0x5070;
      iVar1 = 5;
      local_40[1] = DAT_00179c28._4_2_;
      uStack_3c = CONCAT22((short)DAT_00179c30,DAT_00179c28._2_2_);
      local_38 = CONCAT22(local_38._2_2_,DAT_00179c28._6_2_);
      local_40[0] = 4;
    }
    break;
  default:
    goto switchD_00078eb0_caseD_17;
  case 0x18:
    if (DAT_00179c08 == 3) {
      if ((short)DAT_00179c28 != 0) {
        local_40[1] = (short)DAT_00179c28;
        uVar2 = 0x5071;
        local_40[0] = 1;
        iVar1 = 2;
        break;
      }
    }
    else if (DAT_00179c08 - 1U < 2) {
      if (DAT_00179c28._4_2_ != 0) {
        local_40[1] = DAT_00179c28._4_2_;
        local_40[0] = 1;
        iVar1 = 2;
        if (DAT_00179c28._2_2_ != 0) {
          local_40[0] = 2;
          iVar1 = 3;
          iVar4 = 2;
LAB_0007900e:
          local_40[iVar4] = DAT_00179c28._2_2_;
        }
        iVar4 = iVar1;
        if (DAT_00179c28._6_2_ != 0) {
          iVar4 = iVar1 + 1;
          local_40[0] = local_40[0] + 1;
          local_40[iVar1] = DAT_00179c28._6_2_;
        }
        uVar2 = 0x5071;
        iVar1 = iVar4;
        if ((short)DAT_00179c30 != 0) {
          local_40[0] = local_40[0] + 1;
          iVar1 = iVar4 + 1;
          uVar2 = 0x5071;
          local_40[iVar4] = (short)DAT_00179c30;
        }
        break;
      }
      if (DAT_00179c28._2_2_ != 0) {
        local_40[0] = 1;
        iVar1 = 2;
        iVar4 = 1;
        goto LAB_0007900e;
      }
    }
    DAT_00179c0c = 0x19;
switchD_00078eb0_caseD_17:
    return;
  case 0x19:
    local_40[0] = DAT_00179c30._4_2_;
    if (DAT_00179c30._4_2_ == 0) {
      DAT_00179c0c = 0x1a;
      return;
    }
    goto LAB_00078fc4;
  case 0x1a:
    local_40[0] = DAT_00179c30._2_2_;
    if (DAT_00179c30._2_2_ == 0) {
      DAT_00179c0c = 0x1b;
      return;
    }
LAB_00078fc4:
    uVar2 = 0x486d;
    iVar1 = 1;
    break;
  case 0x1b:
    if (DAT_00179c08 == 3) {
      if ((short)DAT_00179c28 != 0) {
        local_40[1] = (short)DAT_00179c28;
        uVar2 = 0x5073;
        local_40[0] = 1;
        iVar1 = 2;
        break;
      }
    }
    else if (DAT_00179c08 - 1U < 2) {
      if (DAT_00179c28._4_2_ != 0) {
        local_40[1] = DAT_00179c28._4_2_;
        local_40[0] = 1;
        iVar4 = 2;
        if (DAT_00179c28._2_2_ != 0) {
          local_40[0] = 2;
          iVar4 = 3;
          iVar1 = 2;
LAB_00078f4c:
          local_40[iVar1] = DAT_00179c28._2_2_;
        }
        iVar1 = iVar4;
        if (DAT_00179c28._6_2_ != 0) {
          iVar1 = iVar4 + 1;
          local_40[0] = local_40[0] + 1;
          local_40[iVar4] = DAT_00179c28._6_2_;
        }
        uVar2 = 0x5073;
        if ((short)DAT_00179c30 != 0) {
          local_40[0] = local_40[0] + 1;
          uVar2 = 0x5073;
          local_40[iVar1] = (short)DAT_00179c30;
          iVar1 = iVar1 + 1;
        }
        break;
      }
      if (DAT_00179c28._2_2_ != 0) {
        local_40[0] = 1;
        iVar4 = 2;
        iVar1 = 1;
        goto LAB_00078f4c;
      }
    }
    DAT_00179c0c = 0x1c;
    goto switchD_00078eb0_caseD_17;
  }
  _DAT_00179c10 = CONCAT12(1,_DAT_00179c10);
  hci_send_bccmd_packet(1,uVar2,local_40,iVar1);
  return;
}
