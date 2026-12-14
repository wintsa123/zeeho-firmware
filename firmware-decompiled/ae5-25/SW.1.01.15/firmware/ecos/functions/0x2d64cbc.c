// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0、FUN_ram_02e6869e、s、FUN_ram_02d1ad52、FUN_ram_02d1a7ec，使用字符串 "VCD IF Semaphor"，并访问全局量 LAB_ram_02d64d34，根据条件分支处理。
// 名称：FUN_ram_02d64cbc
// 地址：0x2d64cbc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d64cbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d1acd0("VCD IF Semaphor",1,1,param_1 + 0x10);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xf9,"_VCD_NAV_InitializeDataStructure");
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1acd0("VCD State Semaphor",1,1,param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x100,"_VCD_NAV_InitializeDataStructure");
    uVar2 = *(undefined4 *)(param_1 + 0x10);
LAB_ram_02d64d34:
    FUN_ram_02d1ad52(uVar2);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1acd0("VCD Transition Semaphor",1,1,param_1 + 0x14);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x108,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1acd0("VCD DisplayInfo Semaphor",1,1,param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x111,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1acd0("VCD PlayBackTime Semaphor",1,1,param_1 + 0x1c);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x11b,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1acd0("VCD ListHeader Semaphor",1,1,param_1 + 0x20);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x126,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1acd0("VCD StillCount Semaphor",1,1,param_1 + 0x24);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x132,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1acd0("VCD SyncUO Semaphor",1,0,param_1 + 0x28);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x13f,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x10));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0xc));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x14));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x18));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x1c));
    FUN_ram_02d1ad52(*(undefined4 *)(param_1 + 0x20));
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    goto LAB_ram_02d64d34;
  }
  iVar1 = FUN_ram_02d1a7ec("VCD NAV Queue",8,2,1,param_1 + 8);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x14d,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d64c82(param_1);
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d73c02(param_1,0x7fc);
  *(int *)(param_1 + 0x38) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x155,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d64c82(param_1);
    FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d73c02(param_1,0x7de);
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x15f,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d64c82(param_1);
    FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
  }
  else {
    FUN_ram_02d10b6c(iVar1,0,0x7de);
    iVar1 = FUN_ram_02d73c02(param_1,0xfffe);
    *(int *)(param_1 + 0x40) = iVar1;
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1,0,0xfffe);
      iVar1 = FUN_ram_02d73c02(param_1,0x20);
      *(int *)(param_1 + 0x44) = iVar1;
      if (iVar1 == 0) {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x17c,
                         "_VCD_NAV_InitializeDataStructure");
        FUN_ram_02d64c82(param_1);
        FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
        FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
        FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
        uVar2 = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        FUN_ram_02d10b6c(iVar1,0,0x20);
        iVar1 = FUN_ram_02d73c02(param_1,0x18);
        *(int *)(param_1 + 0x48) = iVar1;
        if (iVar1 == 0) {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x18c,
                           "_VCD_NAV_InitializeDataStructure");
          FUN_ram_02d64c82(param_1);
          FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
          uVar2 = *(undefined4 *)(param_1 + 0x44);
        }
        else {
          FUN_ram_02d10b6c(iVar1,0,0x18);
          iVar1 = FUN_ram_02d73c02(param_1,0x416);
          *(int *)(param_1 + 0x4c) = iVar1;
          if (iVar1 == 0) {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x19d,
                             "_VCD_NAV_InitializeDataStructure");
            FUN_ram_02d64c82(param_1);
            FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
            uVar2 = *(undefined4 *)(param_1 + 0x3c);
          }
          else {
            FUN_ram_02d10b6c(iVar1,0,0x416);
            iVar1 = FUN_ram_02d73c02(param_1,0xc);
            *(int *)(param_1 + 0x50) = iVar1;
            if (iVar1 != 0) {
              FUN_ram_02d10b6c(iVar1,0,0xc);
              iVar1 = FUN_ram_02d73c02(param_1,0x14);
              *(int *)(param_1 + 0xb8) = iVar1;
              if (iVar1 == 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1c4,
                                 "_VCD_NAV_InitializeDataStructure");
                FUN_ram_02d64c82(param_1);
                FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x4c));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x44));
                FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x48));
                uVar2 = *(undefined4 *)(param_1 + 0x50);
              }
              else {
                FUN_ram_02d10b6c(iVar1,0,0x14);
                iVar1 = FUN_ram_02d73c02(param_1,0x18);
                *(int *)(param_1 + 0xbc) = iVar1;
                if (iVar1 == 0) {
                  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1da,
                                   "_VCD_NAV_InitializeDataStructure");
                  FUN_ram_02d64c82(param_1);
                  FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x4c));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x44));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x48));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                  uVar2 = *(undefined4 *)(param_1 + 0xb8);
                }
                else {
                  FUN_ram_02d10b6c(iVar1,0,0x18);
                  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x14) = 0xffffffff;
                  iVar1 = FUN_ram_02d73cc8(param_1,0x200);
                  *(int *)(param_1 + 0x2f4) = iVar1;
                  if (iVar1 == 0) {
                    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1f2,
                                     "_VCD_NAV_InitializeDataStructure");
                    FUN_ram_02d64c82(param_1);
                    FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x4c));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x44));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x48));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0xb8));
                    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0xbc));
                    return 0xffffffff;
                  }
                  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0xbc),0,0x18);
                  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x14) = 0xffffffff;
                  iVar1 = FUN_ram_02db3bdc(3,param_1 + 0x60);
                  if (iVar1 == 0) {
                    FUN_ram_02db6c72(*(undefined4 *)(param_1 + 0x60));
                    *(undefined4 *)(param_1 + 0xb0) = 0;
                    FUN_ram_02db3586(*(undefined4 *)(param_1 + 0x60),FUN_ram_02d63e8e);
                    FUN_ram_02db5434(*(undefined4 *)(param_1 + 0x60),&LAB_ram_02d64022);
                    FUN_ram_02db54c8(*(undefined4 *)(param_1 + 0x60),&LAB_ram_02d63fe6);
                    *(undefined1 *)(param_1 + 0xb4) = 0;
                    *(undefined4 *)(param_1 + 0x6c) = 0;
                    *(undefined4 *)(param_1 + 0x70) = 1;
                    *(undefined4 *)(param_1 + 0xc4) = 0;
                    *(undefined4 *)(param_1 + 0x2f8) = 0;
                    FUN_ram_02d6c244();
                    return 0;
                  }
                  FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x238,
                                   "_VCD_NAV_InitializeDataStructure");
                  FUN_ram_02d64c82(param_1);
                  FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x4c));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x50));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x44));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x48));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0xb8));
                  FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0xbc));
                  uVar2 = *(undefined4 *)(param_1 + 0x2f4);
                }
              }
              goto LAB_ram_02d65464;
            }
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x1b0,
                             "_VCD_NAV_InitializeDataStructure");
            FUN_ram_02d64c82(param_1);
            FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
            FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
            uVar2 = *(undefined4 *)(param_1 + 0x4c);
          }
          FUN_ram_02d73c60(param_1,uVar2);
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x38));
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x40));
          FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x44));
          uVar2 = *(undefined4 *)(param_1 + 0x48);
        }
      }
      goto LAB_ram_02d65464;
    }
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0x16d,"_VCD_NAV_InitializeDataStructure");
    FUN_ram_02d64c82(param_1);
    FUN_ram_02d1a8e6(*(undefined4 *)(param_1 + 8));
    FUN_ram_02d73c60(param_1,*(undefined4 *)(param_1 + 0x3c));
  }
  uVar2 = *(undefined4 *)(param_1 + 0x38);
LAB_ram_02d65464:
  FUN_ram_02d73c60(param_1,uVar2);
  return 0xffffffff;
}
