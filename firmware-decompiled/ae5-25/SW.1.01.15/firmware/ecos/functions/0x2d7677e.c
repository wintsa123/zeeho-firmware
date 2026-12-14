// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、s、FUN_ram_02d73ade、FUN_ram_02d10b6c、FUN_ram_02d1acd0，使用字符串 "InCDDA Init IF "，并访问全局量 LAB_ram_02d7a852，根据条件分支处理。
// 名称：FUN_ram_02d7677e
// 地址：0x2d7677e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7677e(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02e6869e("InCDDA Init IF\n");
  if ((param_2 == 0) || (param_1 == (undefined4 *)0x0)) {
    return 0xfffffffc;
  }
  if (*(int *)(unaff_gp + -0x1cd4) != 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc8e,"CDDA_NAV_Initialize");
    return 9;
  }
  puVar1 = (undefined4 *)FUN_ram_02d73ade(0xf0);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xc95,"CDDA_NAV_Initialize");
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(puVar1,0,0xf0);
  FUN_ram_02e6869e("allocate pCDDAObject OK\n");
  puVar1[0xb] = &LAB_ram_02d7a852;
  puVar1[10] = param_2;
  uVar3 = param_1[1];
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xca2,"CDDA_NAV_Initialize");
  iVar2 = FUN_ram_02d1acd0("CDDA IF Semaphor",1,1,puVar1 + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_02d1acd0("CDDA State Semaphor",1,1,puVar1 + 3);
    if (iVar2 == 0) {
      iVar2 = FUN_ram_02d1acd0("CDDA Transition Semaphor",1,1,puVar1 + 5);
      if (iVar2 == 0) {
        iVar2 = FUN_ram_02d1acd0("CDDA DisplayInfo Semaphor",1,1,puVar1 + 6);
        if (iVar2 == 0) {
          iVar2 = FUN_ram_02d1acd0("CDDA PlayBackTime Semaphor",1,1,puVar1 + 7);
          if (iVar2 == 0) {
            iVar2 = FUN_ram_02d1acd0("CDDA SyncUO Semaphor",1,0,puVar1 + 8);
            if (iVar2 == 0) {
              iVar2 = FUN_ram_02d1a7ec("CDDA NAV Queue",8,2,1,puVar1 + 2);
              if (iVar2 != 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1fd,
                                 "_CDDA_NAV_InitializeDataStructure");
                FUN_ram_02d75276(puVar1);
                goto LAB_ram_02d76bfc;
              }
              iVar2 = FUN_ram_02d73c02(puVar1,0x416);
              puVar1[0xc] = iVar2;
              if (iVar2 == 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x205,
                                 "_CDDA_NAV_InitializeDataStructure");
                FUN_ram_02d75276(puVar1);
                FUN_ram_02d1a8e6(puVar1[2]);
                goto LAB_ram_02d76bfc;
              }
              FUN_ram_02d10b6c(iVar2,0,0x416);
              iVar2 = FUN_ram_02d73c02(puVar1,0xc);
              puVar1[0xd] = iVar2;
              if (iVar2 == 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x213,
                                 "_CDDA_NAV_InitializeDataStructure");
                FUN_ram_02d75276(puVar1);
                FUN_ram_02d1a8e6(puVar1[2]);
                FUN_ram_02d73c60(puVar1,puVar1[0xc]);
                puVar1[0xc] = 0;
                goto LAB_ram_02d76bfc;
              }
              FUN_ram_02d10b6c(iVar2,0,0xc);
              iVar2 = FUN_ram_02db3bdc(2,puVar1 + 0x11);
              if (iVar2 != 0) {
                FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x222,
                                 "_CDDA_NAV_InitializeDataStructure");
                FUN_ram_02d75276(puVar1);
                FUN_ram_02d1a8e6(puVar1[2]);
                FUN_ram_02d73c60(puVar1,puVar1[0xc]);
                puVar1[0xc] = 0;
                FUN_ram_02d73c60(puVar1,puVar1[0xd]);
                puVar1[0xd] = 0;
                goto LAB_ram_02d76bfc;
              }
              FUN_ram_02db6c72(puVar1[0x11]);
              iVar2 = FUN_ram_02db63fe(puVar1[0x11],*(undefined1 *)((int)puVar1 + 7));
              if (iVar2 == 0) {
                FUN_ram_02db3586(puVar1[0x11],FUN_ram_02d7522c);
                FUN_ram_02db6c32(puVar1[0x11],FUN_ram_02d75d18);
                FUN_ram_02db5434(puVar1[0x11],&LAB_ram_02d754f0);
                FUN_ram_02db54c8(puVar1[0x11],&LAB_ram_02d754b4);
                *(undefined4 **)(unaff_gp + -0x1cd4) = puVar1;
                *(undefined1 **)(unaff_gp + 0x82d8) = &LAB_ram_02d792d4;
                puVar1[0x22] = 0;
                *(undefined4 **)(unaff_gp + 0x82dc) = puVar1;
                uVar3 = FUN_ram_02d19f98("CDDA NAV Thread");
                puVar1[9] = uVar3;
                FUN_ram_02d1a0f2();
                *(code **)(unaff_gp + 0x82e4) = FUN_ram_02d7a5ca;
                *(undefined4 **)(unaff_gp + 0x82e8) = puVar1;
                uVar3 = FUN_ram_02d19f98("CDDA Polling Thread");
                puVar1[0xe] = uVar3;
                FUN_ram_02d1a0f2();
                while ((*(char *)(puVar1 + 0x26) == '\0' || (*(char *)((int)puVar1 + 0x99) == '\0'))
                      ) {
                  FUN_ram_02d1aff2(1);
                }
                return 0;
              }
              uVar3 = 0x231;
              goto LAB_ram_02d76b40;
            }
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1f1,
                             "_CDDA_NAV_InitializeDataStructure");
            FUN_ram_02d1ad52(puVar1[4]);
            FUN_ram_02d1ad52(puVar1[3]);
            FUN_ram_02d1ad52(puVar1[5]);
            FUN_ram_02d1ad52(puVar1[6]);
            uVar3 = puVar1[7];
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1e6,
                             "_CDDA_NAV_InitializeDataStructure");
            FUN_ram_02d1ad52(puVar1[4]);
            FUN_ram_02d1ad52(puVar1[3]);
            FUN_ram_02d1ad52(puVar1[5]);
            uVar3 = puVar1[6];
          }
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1dc,
                           "_CDDA_NAV_InitializeDataStructure");
          FUN_ram_02d1ad52(puVar1[4]);
          FUN_ram_02d1ad52(puVar1[3]);
          uVar3 = puVar1[5];
        }
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1d3,
                         "_CDDA_NAV_InitializeDataStructure");
        FUN_ram_02d1ad52(puVar1[4]);
        uVar3 = puVar1[3];
      }
    }
    else {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x1cb,
                       "_CDDA_NAV_InitializeDataStructure");
      uVar3 = puVar1[4];
    }
    FUN_ram_02d1ad52(uVar3);
  }
  else {
    uVar3 = 0x1c4;
LAB_ram_02d76b40:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",uVar3,"_CDDA_NAV_InitializeDataStructure"
                    );
  }
LAB_ram_02d76bfc:
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xca7,"CDDA_NAV_Initialize");
  FUN_ram_02d73b5c(puVar1);
  *(undefined4 *)(unaff_gp + -0x1cd4) = 0;
  return 0xffffffff;
}
