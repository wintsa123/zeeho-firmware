// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、s、FUN_ram_02d73ade、FUN_ram_02d10b6c、FUN_ram_02d1acd0，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d4d11e，根据条件分支处理。
// 名称：FUN_ram_02d4dee0
// 地址：0x2d4dee0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d4dee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25c4) != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x166,"DVD_PGC_Initialize_");
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)FUN_ram_02d73ade(0x16c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x16d,"DVD_PGC_Initialize_");
    return 0xfffffffe;
  }
  FUN_ram_02d10b6c(puVar1,0,0x16c);
  puVar1[3] = param_1;
  iVar2 = FUN_ram_02d1acd0("PGC UO API Semaphor",1,1,puVar1 + 5);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d1acd0("PGC State Semaphor",1,1,puVar1 + 6);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d1acd0("PGC Still Semaphor",1,1,puVar1 + 7);
      if (iVar2 == 0) {
        iVar2 = FUN_ram_02d1acd0("PGC DisplayTime Semaphor",1,1,puVar1 + 8);
        if (iVar2 == 0) {
          iVar2 = FUN_ram_02d1acd0("PGC Resume Info Semaphor",1,1,puVar1 + 9);
          if (iVar2 == 0) {
            iVar2 = FUN_ram_02d1acd0("PGC SetTmpPML Info Semaphor",1,1,puVar1 + 10);
            if (iVar2 == 0) {
              iVar2 = FUN_ram_02d1acd0("PGC Timer Update Semaphor",1,1,puVar1 + 0xb);
              if (iVar2 == 0) {
                iVar2 = FUN_ram_02d1acd0("PGC SyncUO Semaphor",1,0,puVar1 + 0xc);
                if (iVar2 == 0) {
                  iVar2 = FUN_ram_02d1a7ec("PGC_Queue",0xc,2,1,puVar1 + 4);
                  if (iVar2 == 0) {
                    iVar2 = FUN_ram_02db3bdc(4,puVar1 + 0xf);
                    if (iVar2 == 0) {
                      FUN_ram_02db6c72(puVar1[0xf]);
                      FUN_ram_02db3586(puVar1[0xf],FUN_ram_02d4ca9a);
                      FUN_ram_02db536e(puVar1[0xf],FUN_ram_02d553b6);
                      FUN_ram_02db53b0(puVar1[0xf],FUN_ram_02d55382);
                      FUN_ram_02db53f2(puVar1[0xf],param_5);
                      FUN_ram_02db5434(puVar1[0xf],&LAB_ram_02d4d11e);
                      FUN_ram_02db54c8(puVar1[0xf],&LAB_ram_02d4d0e2);
                      FUN_ram_02db555c(puVar1[0xf],&LAB_ram_02d4d0aa);
                      uVar3 = *param_7;
                      uVar4 = param_7[1];
                      uVar5 = param_7[2];
                      *(undefined4 **)(unaff_gp + -0x25c4) = puVar1;
                      *puVar1 = uVar3;
                      puVar1[1] = uVar4;
                      puVar1[2] = uVar5;
                      *(undefined4 **)(unaff_gp + -0x25c8) = puVar1 + 0x20;
                      puVar1[0x10] = param_2;
                      puVar1[0x11] = param_3;
                      puVar1[0x12] = param_4;
                      puVar1[0x13] = param_5;
                      puVar1[0x14] = param_6;
                      FUN_ram_02d5505a(puVar1 + 0x37);
                      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x2c),
                                       0xffffffff);
                      *(undefined1 **)(unaff_gp + 0x7a84) = &LAB_ram_02d52dc4;
                      *(undefined4 **)(unaff_gp + 0x7a88) = puVar1;
                      uVar3 = FUN_ram_02d19f98("PGC Thread");
                      puVar1[0xd] = uVar3;
                      FUN_ram_02d1a0f2();
                      *(code **)(unaff_gp + 0x7a78) = FUN_ram_02d4ef68;
                      *(undefined4 **)(unaff_gp + 0x7a7c) = puVar1;
                      uVar3 = FUN_ram_02d19f98("PGC Polling Thread");
                      puVar1[0xe] = uVar3;
                      FUN_ram_02d1a0f2();
                      FUN_ram_02d73eea("PGCTimer",&LAB_ram_02d4c8ac,0,1,100,1,
                                       *(int *)(unaff_gp + -0x25c4) + 0x168);
                      iVar2 = *(int *)(unaff_gp + -0x25c4);
                      *(undefined4 *)(iVar2 + 0x60) = 0;
                      *(undefined4 *)(iVar2 + 100) = 0;
                      while ((*(char *)(puVar1 + 0x54) == '\0' ||
                             (*(char *)((int)puVar1 + 0x151) == '\0'))) {
                        FUN_ram_02d1aff2(1);
                      }
                      return 0;
                    }
                    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x187,
                                     "DVD_PGC_Initialize_");
                    FUN_ram_02d4c968(puVar1);
                    goto LAB_ram_02d4e1e8;
                  }
                  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xf8,
                                   "_DVD_PGC_Initialize_DataStructure");
                  FUN_ram_02d1ad52(puVar1[0xc]);
                  FUN_ram_02d1ad52(puVar1[0xb]);
                  FUN_ram_02d1ad52(puVar1[10]);
                  FUN_ram_02d1ad52(puVar1[9]);
                  FUN_ram_02d1ad52(puVar1[8]);
                  FUN_ram_02d1ad52(puVar1[5]);
                  FUN_ram_02d1ad52(puVar1[6]);
                  uVar3 = puVar1[7];
                  goto LAB_ram_02d4e1c4;
                }
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xea,
                                 "_DVD_PGC_Initialize_DataStructure");
                FUN_ram_02d1ad52(puVar1[0xb]);
              }
              else {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xdd,
                                 "_DVD_PGC_Initialize_DataStructure");
              }
              FUN_ram_02d1ad52(puVar1[10]);
            }
            else {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xd1,
                               "_DVD_PGC_Initialize_DataStructure");
            }
            FUN_ram_02d1ad52(puVar1[9]);
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xc6,
                             "_DVD_PGC_Initialize_DataStructure");
          }
          FUN_ram_02d1ad52(puVar1[8]);
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xbc,
                           "_DVD_PGC_Initialize_DataStructure");
        }
        FUN_ram_02d1ad52(puVar1[7]);
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xb3,
                         "_DVD_PGC_Initialize_DataStructure");
      }
      FUN_ram_02d1ad52(puVar1[5]);
      uVar3 = puVar1[6];
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xab,
                       "_DVD_PGC_Initialize_DataStructure");
      uVar3 = puVar1[5];
    }
LAB_ram_02d4e1c4:
    FUN_ram_02d1ad52(uVar3);
  }
  else {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xa4,
                     "_DVD_PGC_Initialize_DataStructure");
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x177,"DVD_PGC_Initialize_");
LAB_ram_02d4e1e8:
  FUN_ram_02d73b5c(puVar1);
  return 0xfffffffe;
}
