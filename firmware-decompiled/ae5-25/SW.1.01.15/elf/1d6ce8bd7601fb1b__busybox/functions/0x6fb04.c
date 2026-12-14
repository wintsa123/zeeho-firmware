// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00080d04、FUN_000973fc、FUN_00098b08、FUN_0009ea74、FUN_000986b4，使用字符串 "Device not found"，并访问全局量 PTR_DAT_000a41f4，根据条件分支处理。
// 名称：FUN_0006fb04
// 地址：0x6fb04
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fb04(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined **ppuVar6;
  undefined **ppuVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ushort *puVar11;
  int iVar12;
  bool bVar13;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [24];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [40];
  undefined1 auStack_50 [5];
  undefined1 auStack_4b [5];
  undefined1 auStack_46 [5];
  undefined1 uStack_41;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined2 uStack_3c;
  undefined2 local_3a;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined1 auStack_2d [9];

  iVar12 = param_1 + 8;
  uVar1 = FUN_00080d04(2,2,0);
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x8913,auStack_50);
  if (iVar2 < 0) {
    FUN_0009ea74(uVar1);
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 == 0x13) {
      pcVar4 = "Device not found";
    }
    else {
      pcVar4 = (char *)FUN_000986bc();
    }
    FUN_000974ac("%s: error fetching interface information: %s",iVar12,pcVar4);
    return 0xffffffff;
  }
  *(undefined2 *)(param_1 + 0x1a) = local_40;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  FUN_0008b6e8(param_1 + 0x20,0,0x78);
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x8927,auStack_50);
  if (-1 < iVar2) {
    *(uint *)(param_1 + 0x78) = CONCAT22(uStack_3c,uStack_3e);
    *(uint *)(param_1 + 0x7c) = CONCAT22(uStack_38,local_3a);
  }
  *(undefined2 *)(param_1 + 0x18) = local_40;
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x891d,auStack_50);
  if (-1 < iVar2) {
    *(uint *)(param_1 + 0x20) = CONCAT22(uStack_3e,local_40);
  }
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x8921,auStack_50);
  if (-1 < iVar2) {
    *(uint *)(param_1 + 0x24) = CONCAT22(uStack_3e,local_40);
  }
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x8970,auStack_50);
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0x28) = CONCAT22(uStack_3e,local_40);
    *(uint *)(param_1 + 0x2c) = CONCAT22(local_3a,uStack_3c);
    *(uint *)(param_1 + 0x30) = CONCAT22(uStack_36,uStack_38);
    *(undefined4 *)(param_1 + 0x34) = uStack_34;
  }
  FUN_000973fc(auStack_50,iVar12);
  iVar2 = FUN_00098b08(uVar1,0x8942,auStack_50);
  if (-1 < iVar2) {
    *(uint *)(param_1 + 0x1c) = CONCAT22(uStack_3e,local_40);
  }
  FUN_000973fc(auStack_50,iVar12);
  local_40 = 2;
  iVar2 = FUN_00098b08(uVar1,0x8915,auStack_50);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x98) = 1;
    *(uint *)(param_1 + 0x38) = CONCAT22(uStack_3e,local_40);
    *(uint *)(param_1 + 0x3c) = CONCAT22(local_3a,uStack_3c);
    *(uint *)(param_1 + 0x40) = CONCAT22(uStack_36,uStack_38);
    *(undefined4 *)(param_1 + 0x44) = uStack_34;
    FUN_000973fc(auStack_50,iVar12);
    iVar2 = FUN_00098b08(uVar1,0x8917,auStack_50);
    if (-1 < iVar2) {
      *(uint *)(param_1 + 0x48) = CONCAT22(uStack_3e,local_40);
      *(uint *)(param_1 + 0x4c) = CONCAT22(local_3a,uStack_3c);
      *(uint *)(param_1 + 0x50) = CONCAT22(uStack_36,uStack_38);
      *(undefined4 *)(param_1 + 0x54) = uStack_34;
    }
    FUN_000973fc(auStack_50,iVar12);
    iVar2 = FUN_00098b08(uVar1,0x8919,auStack_50);
    if (-1 < iVar2) {
      *(uint *)(param_1 + 0x58) = CONCAT22(uStack_3e,local_40);
      *(uint *)(param_1 + 0x5c) = CONCAT22(local_3a,uStack_3c);
      *(uint *)(param_1 + 0x60) = CONCAT22(uStack_36,uStack_38);
      *(undefined4 *)(param_1 + 100) = uStack_34;
    }
    FUN_000973fc(auStack_50,iVar12);
    iVar2 = FUN_00098b08(uVar1,0x891b,auStack_50);
    if (-1 < iVar2) {
      *(uint *)(param_1 + 0x68) = CONCAT22(uStack_3e,local_40);
      *(uint *)(param_1 + 0x6c) = CONCAT22(local_3a,uStack_3c);
      *(uint *)(param_1 + 0x70) = CONCAT22(uStack_36,uStack_38);
      *(undefined4 *)(param_1 + 0x74) = uStack_34;
    }
  }
  FUN_0009ea74(uVar1);
  if ((*(ushort *)(param_1 + 0x1a) & 1) == 0 && param_2 == 0) {
    return 0;
  }
  ppuVar6 = &PTR_DAT_000a41f4;
  do {
    puVar9 = (undefined4 *)*ppuVar6;
    ppuVar7 = &PTR_DAT_000a41f4;
    if (puVar9 == (undefined4 *)0x0) goto LAB_0006fcee;
    ppuVar6 = ppuVar6 + 1;
  } while ((uint)*(ushort *)(param_1 + 0x38) != puVar9[2]);
  goto LAB_0006fd00;
  while (ppuVar7 = ppuVar7 + 1, puVar9[2] != 0) {
LAB_0006fcee:
    puVar9 = (undefined4 *)*ppuVar7;
    if (puVar9 == (undefined4 *)0x0) break;
  }
LAB_0006fd00:
  bVar13 = (*(ushort *)(param_1 + 0x18) & 0xfffd) == 0x101;
  iVar2 = FUN_0006faec();
  if (iVar2 == 0) {
    iVar2 = FUN_0006faec(0xffffffff);
  }
  FUN_0008a950("%-9s Link encap:%s  ",iVar12,*(undefined4 *)(iVar2 + 4));
  if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
    pcVar4 = (char *)(param_1 + 0x77);
    do {
      if (*(int *)(iVar2 + 0xc) <= (int)(pcVar4 + (-0x77 - param_1))) {
        if (*(int *)(iVar2 + 0x1c) != 0) goto LAB_0006fd76;
        break;
      }
      pcVar4 = pcVar4 + 1;
    } while (*pcVar4 == '\0');
    uVar1 = (**(code **)(iVar2 + 0x10))(param_1 + 0x78);
    FUN_0008a950("HWaddr %s  ",uVar1);
  }
LAB_0006fd76:
  if (((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x12) < 0) &&
     (FUN_0008a950("Media:%s",(&PTR_s_unknown_000a42b0)[*(byte *)(param_1 + 0x34)]),
     (int)((uint)*(ushort *)(param_1 + 0x1a) << 0x11) < 0)) {
    FUN_0008a950("(auto)");
  }
  thunk_FUN_0008f50c(10);
  if (*(int *)(param_1 + 0x98) != 0) {
    uVar10 = *puVar9;
    uVar1 = (*(code *)puVar9[5])(param_1 + 0x38,1);
    FUN_0008a950("          %s addr:%s ",uVar10,uVar1);
    if ((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x1b) < 0) {
      uVar1 = (*(code *)puVar9[5])(param_1 + 0x48,1);
      FUN_0008a950(" P-t-P:%s ",uVar1);
    }
    if ((int)((uint)*(ushort *)(param_1 + 0x1a) << 0x1e) < 0) {
      uVar1 = (*(code *)puVar9[5])(param_1 + 0x58,1);
      FUN_0008a950(" Bcast:%s ",uVar1);
    }
    uVar1 = (*(code *)puVar9[5])(param_1 + 0x68,1);
    FUN_0008a950(" Mask:%s\n",uVar1);
  }
  iVar2 = FUN_000804c4("/proc/net/if_inet6");
  if (iVar2 != 0) {
    while( true ) {
      iVar5 = FUN_0009cba0(iVar2,"%4s%4s%4s%4s%4s%4s%4s%4s %08x %02x %02x %02x %20s\n",auStack_50,
                           auStack_4b,auStack_46,&uStack_41,&uStack_3c,(int)&uStack_38 + 1,
                           (int)&uStack_34 + 2,auStack_2d,auStack_b0,&uStack_bc,&uStack_b8,
                           auStack_b4,auStack_ac);
      if (iVar5 == -1) break;
      iVar5 = FUN_0008b8ec(auStack_ac,iVar12);
      if (iVar5 == 0) {
        FUN_0009d060(auStack_78,"%s:%s:%s:%s:%s:%s:%s:%s",auStack_50,auStack_4b,auStack_46,
                     &uStack_41,&uStack_3c,(int)&uStack_38 + 1,(int)&uStack_34 + 2,auStack_2d);
        uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_94 = 0;
        uStack_88 = 0;
        uStack_84 = uStack_90;
        uStack_80 = uStack_8c;
        FUN_00099112(10,auStack_78,&uStack_8c);
        uStack_94 = CONCAT22(uStack_94._2_2_,10);
        uVar1 = func_0x0006d540(&uStack_94,1);
        FUN_0008a950("          inet6 addr: %s/%d",uVar1,uStack_bc);
        FUN_0008a950(" Scope:");
        uVar8 = uStack_b8 & 0xf0;
        if (uVar8 == 0x80) {
          pcVar4 = "Compat";
        }
        else if (uVar8 < 0x81) {
          if (uVar8 == 0x40) {
            pcVar4 = "Site";
          }
          else {
            if (0x40 < uVar8) goto code_r0x00070020;
            if (uVar8 == 0x20) {
              pcVar4 = "Link";
            }
            else {
              if (0x20 < uVar8) goto code_r0x00070020;
              if (uVar8 == 0) {
                pcVar4 = "Global";
              }
              else {
                if (uVar8 != 0x10) goto code_r0x00070020;
                pcVar4 = "Host";
              }
            }
          }
        }
        else {
code_r0x00070020:
          pcVar4 = "Unknown";
        }
        FUN_0008f540(pcVar4);
      }
    }
    FUN_0009c61e(iVar2);
  }
  FUN_0008a950(&DAT_000b6d70);
  if (*(short *)(param_1 + 0x1a) == 0) {
    FUN_0008a950("[NO FLAGS] ");
  }
  else {
    pcVar4 = "UP";
    puVar11 = (ushort *)&UNK_000a54fa;
    do {
      if ((*(ushort *)(param_1 + 0x1a) & *puVar11) != 0) {
        FUN_0008a950(&DAT_000a61a4,pcVar4);
      }
      iVar2 = FUN_0008b934(pcVar4);
      pcVar4 = pcVar4 + iVar2 + 1;
      puVar11 = puVar11 + 1;
    } while (*pcVar4 != '\0');
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  FUN_0008a950(" MTU:%d  Metric:%d",*(undefined4 *)(param_1 + 0x24),iVar2);
  thunk_FUN_0008f50c(10);
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_0008a950(&DAT_000b6d70);
    FUN_0008a950("RX packets:%llu errors:%lu dropped:%lu overruns:%lu frame:%lu\n",extraout_r1,
                 *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),
                 *(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 200),
                 *(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xec));
    if (bVar13) {
      FUN_0008a950("             compressed:%lu\n",*(undefined4 *)(param_1 + 0xd4));
    }
    FUN_0008a950(&DAT_000b6d70);
    FUN_0008a950("TX packets:%llu errors:%lu dropped:%lu overruns:%lu carrier:%lu\n",extraout_r1_00,
                 *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                 *(undefined4 *)(param_1 + 0xc4),*(undefined4 *)(param_1 + 0xcc),
                 *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0xfc));
    FUN_0008a950("          collisions:%lu ",*(undefined4 *)(param_1 + 0xdc));
    if (bVar13) {
      FUN_0008a950("compressed:%lu ",*(undefined4 *)(param_1 + 0xd8));
    }
    if (*(int *)(param_1 + 0x1c) != -1) {
      FUN_0008a950("txqueuelen:%d ");
    }
    FUN_0008a950("\n          R");
    func_0x0006b8a0(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),&DAT_000b6e7d);
    func_0x0006b8a0(*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xbc),&DAT_000bb1ac);
  }
  if (((*(char *)(param_1 + 0x32) != '\0') || (*(int *)(param_1 + 0x28) != 0)) ||
     ((*(uint *)(param_1 + 0x30) & 0xff00ffff) != 0)) {
    FUN_0008a950(&DAT_000b6d70);
    if (*(char *)(param_1 + 0x32) != '\0') {
      FUN_0008a950("Interrupt:%d ");
    }
    if (0xff < *(ushort *)(param_1 + 0x30)) {
      FUN_0008a950("Base address:0x%lx ");
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0008a950("Memory:%lx-%lx ",*(int *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
    }
    if (*(char *)(param_1 + 0x33) != '\0') {
      FUN_0008a950("DMA chan:%x ");
    }
    thunk_FUN_0008f50c(10);
  }
  thunk_FUN_0008f50c(10);
  return 0;
}
