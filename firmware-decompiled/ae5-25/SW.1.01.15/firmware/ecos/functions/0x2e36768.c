// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e、d、FUN_ram_02da4f2a、FUN_ram_02da4c7e，使用字符串 "[Disp][%s:%d] Invalid VPP ID : %d "，并访问全局量 LAB_ram_02e368c6，根据条件分支处理。
// 名称：FUN_ram_02e36768
// 地址：0x2e36768
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36768(uint param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;
  int local_108;
  int local_104 [6];
  int local_ec;
  int local_e8;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  undefined1 local_cc;
  undefined1 local_cb;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined1 local_bc;
  undefined4 local_b0;
  undefined4 local_a4;
  byte local_a0;
  undefined4 local_9c;
  undefined1 local_92;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined1 local_74;
  undefined2 local_72 [17];
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined1 local_46;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e [14];

  FUN_ram_02d10b6c(local_104 + 5,0,0xc0);
  local_108 = 0;
  local_104[0] = 0;
  local_104[1] = 0;
  local_104[2] = 0;
  local_104[3] = 0;
  local_104[4] = 0;
  if (1 < param_4) {
    pcVar3 = "[Disp][%s:%d] Invalid VPP ID : %d\n";
    uVar5 = 0x7c1;
    param_1 = param_4;
LAB_ram_02e368c6:
    FUN_ram_02e6869e(pcVar3,"DRV_DISP_FlipBuffer",uVar5,param_1);
    return 1;
  }
  if (param_2 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] NULL pointer of frame buffer variable.\n","DRV_DISP_FlipBuffer",
                     0x7c6);
    return 1;
  }
  FUN_ram_02d10b6c(local_104 + 5,0,0xc0);
  if (param_1 < 2) {
    iVar10 = 6;
    if (param_1 == 1) {
      iVar10 = 5;
    }
    if (*(int *)(param_2 + 100) == 4) {
      if (param_3 != 2) {
        FUN_ram_02e6869e("[Disp][%s:%d] dFormatTag == FT_MJPEG, but mem_mode received as MEM_2D_MODE!\n"
                         ,"DRV_DISP_FlipBuffer",0x7d6);
      }
    }
    else {
      if (param_3 == 1) {
        local_cc = 1;
        local_cb = 1;
        iVar9 = 1;
        goto LAB_ram_02e368ce;
      }
      if (param_3 != 2) {
        FUN_ram_02e6869e("[Disp][%s:%d] Invalid Memory mode of MFD : %d (linear=%d, 2d=%d)\n",
                         "DRV_DISP_FlipBuffer",0x7f3,param_3,2,1);
        return 1;
      }
    }
    FUN_ram_02da4f2a(0,local_104 + 3,param_1 & 0xff);
    FUN_ram_02da4f2a(1,local_104 + 4,param_1 & 0xff);
    FUN_ram_02da4c7e(param_1,2,local_104[3],&local_108,local_104);
    FUN_ram_02da4c7e(param_1,2,local_104[4],local_104 + 1,local_104 + 2);
    local_cc = 1;
    local_cb = 1;
  }
  else {
    if (1 < param_1 - 2) {
      pcVar3 = "[Disp][%s:%d] Invalid Main/Sub Source ID : %d\n";
      uVar5 = 0x803;
      goto LAB_ram_02e368c6;
    }
    local_108 = *(int *)(param_2 + 0xb4);
    iVar10 = 6;
    local_104[0] = *(int *)(param_2 + 0xb8);
  }
  iVar9 = 2;
LAB_ram_02e368ce:
  *(int *)(unaff_gp + 0x2053c) = local_108 << 10;
  if (iVar9 != 1) {
    *(int *)(unaff_gp + 0x20540) = local_104[0] << 10;
  }
  local_bc = 0;
  local_a4 = 1;
  bVar1 = (byte)*(undefined4 *)(param_2 + 0x68);
  local_a0 = local_a0 & 0x80 | bVar1 & 4 | (byte)((*(uint *)(param_2 + 0x6c) & 1) << 6) |
             (*(byte *)(param_2 + 0xa6) & 1) << 4 | bVar1 & 2 | bVar1 & 8 | bVar1 & 1 ^ 1;
  local_88 = *(undefined4 *)(param_2 + 0xa0);
  local_9c = *(undefined4 *)(param_2 + 100);
  local_84 = *(undefined4 *)(param_2 + 0x78);
  local_80 = *(undefined4 *)(param_2 + 0x80);
  local_d2 = *(undefined2 *)(param_2 + 0xc);
  local_78 = *(undefined4 *)(param_2 + 0x74);
  local_48 = *(undefined1 *)(param_2 + 0xa4);
  local_50 = *(undefined4 *)(param_2 + 0x18);
  local_d4 = *(undefined2 *)(param_2 + 8);
  local_4c = *(undefined4 *)(param_2 + 0x1c);
  local_d8 = 0;
  local_d6 = 0;
  local_92 = *(undefined1 *)(param_2 + 0x10d);
  local_b0 = *(undefined4 *)(param_2 + 0xd4);
  local_74 = (undefined1)*(undefined4 *)(param_2 + 0x20);
  piVar4 = local_104 + 5;
  puVar7 = (undefined4 *)(param_2 + 0x24);
  do {
    puVar8 = puVar7 + 4;
    *(short *)((int)piVar4 + 0x7e) = (short)*puVar7;
    *(short *)(piVar4 + 0x20) = (short)puVar7[1];
    *(short *)((int)piVar4 + 0x82) = (short)puVar7[2];
    *(short *)(piVar4 + 0x21) = (short)puVar7[3];
    piVar4 = piVar4 + 2;
    puVar7 = puVar8;
  } while (puVar8 != (undefined4 *)(param_2 + 100));
  local_40 = *(undefined1 *)(param_2 + 0xf4);
  local_3f = *(undefined1 *)(param_2 + 0xf5);
  cVar2 = '\0';
  piVar4 = local_104 + 5;
  iVar6 = param_2;
  do {
    cVar2 = cVar2 + '\x01';
    *(undefined1 *)((int)piVar4 + 0xb2) = *(undefined1 *)(iVar6 + 0xf6);
    *(undefined1 *)((int)piVar4 + 0xb5) = *(undefined1 *)(iVar6 + 0xf9);
    *(undefined1 *)(piVar4 + 0x2e) = *(undefined1 *)(iVar6 + 0xfc);
    iVar6 = iVar6 + 1;
    piVar4 = (int *)((int)piVar4 + 1);
  } while (cVar2 != '\x03');
  local_3e[9] = *(undefined1 *)(param_2 + 0x10e);
  local_46 = (undefined1)*(undefined4 *)(param_2 + 0x110);
  local_8e = local_d4;
  local_8c = local_d2;
  if (iVar9 == 1) {
    if (iVar10 == 6) {
      FUN_ram_02e408c2(local_104 + 5);
    }
    local_104[5] = local_104[3] << 10;
    local_c8 = local_104[4] << 10;
    local_c0 = 0;
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
    local_104[5] = local_108;
    local_c8 = local_108;
    local_c0 = local_104[0];
  }
  local_ec = local_c0;
  local_e8 = local_c0;
  local_c4 = local_c0;
  FUN_ram_02e3ea7a(param_4,uVar5,local_104 + 5,iVar10,0);
  return 0;
}
