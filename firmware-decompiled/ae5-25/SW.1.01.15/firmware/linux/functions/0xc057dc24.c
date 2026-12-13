// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_UpdateContextProfile
// 地址：0xc057dc24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_UpdateContextProfile(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_5c;
  int iStack_58;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  uVar6 = *(uint *)(param_1 + 0x10);
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  if (uVar6 == 0x5000 && *(int *)(param_1 + 0x14) == 0x5434) {
    uVar9 = 0xff000000;
    uVar8 = 0xff00;
    uVar10 = 0xff;
  }
  else if (uVar6 == 0x3000 && *(int *)(param_1 + 0x14) == 0x5435) {
    uVar9 = 0xff000000;
    uVar8 = 0xff00;
    uVar10 = 0xff;
  }
  else {
    uVar9 = 0xf000000;
    uVar8 = 0xf00;
    uVar10 = 0xf;
  }
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x438,
                     param_2 + 0x90);
  if (-1 < (int)uVar1) {
    *(int *)(param_2 + 0x160) = *(int *)(param_2 + 0x160) + *(int *)(param_2 + 0x90);
    uVar1 = gckOS_ReadRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,
                       param_2 + 0x94);
    if (-1 < (int)uVar1) {
      *(int *)(param_2 + 0x164) = *(int *)(param_2 + 0x164) + *(int *)(param_2 + 0x94);
      if (uVar6 == 0x880 || (uVar6 & 0xfffffeff) == 0x2000) {
        uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,
                           param_2 + 0x98);
      }
      else {
        uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x7c,
                           param_2 + 0x98);
      }
      if (-1 < (int)uVar1) {
        *(int *)(param_2 + 0x168) = *(int *)(param_2 + 0x168) + *(int *)(param_2 + 0x98);
        uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_44)
        ;
        if (-1 < (int)uVar1) {
          uVar6 = 0;
          *(undefined4 *)(param_2 + 0x9c) = 0;
          *(undefined4 *)(param_2 + 0xa0) = 0;
          *(undefined4 *)(param_2 + 0xa4) = 0;
          *(undefined4 *)(param_2 + 0xa8) = 0;
          *(undefined4 *)(param_2 + 0xac) = 0;
          *(undefined4 *)(param_2 + 0xb0) = 0;
          if (*(int *)(param_1 + 0x50) == 0) {
            iVar2 = 0;
            iVar3 = 0;
            iVar4 = 0;
            iVar5 = 0;
            iStack_5c = 0;
            iStack_58 = 0;
          }
          else {
            do {
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                                 (uVar6 & 0xf) << 0x14 | uStack_44 & 0xff0fffff);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x40,
                                 &iStack_30);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44,
                                 aiStack_2c);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              *(int *)(param_2 + 0x9c) = *(int *)(param_2 + 0x9c) + iStack_30;
              *(int *)(param_2 + 0xa0) = *(int *)(param_2 + 0xa0) + aiStack_2c[0];
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0
                                );
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                                 &iStack_40);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                 0x10000);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                                 &iStack_38);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                 0x20000);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                                 &iStack_3c);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                 0x30000);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                                 &iStack_34);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              uVar6 = uVar6 + 1;
              iVar5 = iStack_40 + *(int *)(param_2 + 0xa4);
              iVar4 = iStack_38 + *(int *)(param_2 + 0xa8);
              iVar3 = iStack_3c + *(int *)(param_2 + 0xac);
              *(int *)(param_2 + 0xa4) = iVar5;
              *(int *)(param_2 + 0xa8) = iVar4;
              iStack_5c = iStack_34 + *(int *)(param_2 + 0xb0);
              *(int *)(param_2 + 0xac) = iVar3;
              *(int *)(param_2 + 0xb0) = iStack_5c;
            } while (uVar6 < *(uint *)(param_1 + 0x50));
            iVar2 = *(int *)(param_2 + 0x9c);
            iStack_58 = *(int *)(param_2 + 0xa0);
          }
          iVar12 = iVar4 - *(int *)(param_2 + 0x238);
          iVar7 = iVar5 - *(int *)(param_2 + 0x234);
          iVar11 = iVar3 - *(int *)(param_2 + 0x23c);
          *(int *)(param_2 + 0xa4) = iVar7;
          *(int *)(param_2 + 0x174) = iVar7 + *(int *)(param_2 + 0x174);
          *(int *)(param_2 + 0x238) = iVar4;
          iVar4 = iStack_5c - *(int *)(param_2 + 0x240);
          *(int *)(param_2 + 0xac) = iVar11;
          *(int *)(param_2 + 0x178) = *(int *)(param_2 + 0x178) + iVar12;
          *(int *)(param_2 + 0xa8) = iVar12;
          *(int *)(param_2 + 0x23c) = iVar3;
          *(int *)(param_2 + 0x234) = iVar5;
          *(int *)(param_2 + 0x17c) = iVar11 + *(int *)(param_2 + 0x17c);
          *(int *)(param_2 + 0x240) = iStack_5c;
          *(int *)(param_2 + 0xb0) = iVar4;
          *(int *)(param_2 + 0x180) = *(int *)(param_2 + 0x180) + iVar4;
          *(int *)(param_2 + 0x16c) = *(int *)(param_2 + 0x16c) + iVar2;
          *(int *)(param_2 + 0x170) = iStack_58 + *(int *)(param_2 + 0x170);
          uVar1 = gckOS_WriteRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,uStack_44
                            );
          if ((((((-1 < (int)uVar1) &&
                 (uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x3c,1), -1 < (int)uVar1)) &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c
                                    ,0), -1 < (int)uVar1)) &&
               ((uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x438,0), -1 < (int)uVar1 &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78
                                    ,0), -1 < (int)uVar1)))) &&
              ((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470
                                   ,0x7000000), -1 < (int)uVar1 &&
               ((uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x45c,param_2 + 0xb4), -1 < (int)uVar1 &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x470,0x8000000), -1 < (int)uVar1)))))) &&
             ((((uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x45c,param_2 + 0xb8), -1 < (int)uVar1 &&
                (((uVar1 = gckOS_WriteRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x470,0x9000000), -1 < (int)uVar1 &&
                  (uVar1 = gckOS_ReadRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x45c,param_2 + 0xbc), -1 < (int)uVar1)) &&
                 (uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x470,0xa000000), -1 < (int)uVar1)))) &&
               ((((uVar1 = gckOS_ReadRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x45c,param_2 + 0xc0), -1 < (int)uVar1 &&
                  (uVar1 = gckOS_WriteRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x470,0xb000000), -1 < (int)uVar1)) &&
                 ((uVar1 = gckOS_ReadRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x45c,param_2 + 0xc4), -1 < (int)uVar1 &&
                  ((uVar1 = gckOS_WriteRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x470,0xc000000), -1 < (int)uVar1 &&
                   (uVar1 = gckOS_ReadRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x45c,param_2 + 200), -1 < (int)uVar1)))))) &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x470,0xd000000), -1 < (int)uVar1)))) &&
              (((uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x45c,param_2 + 0xcc), -1 < (int)uVar1 &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x470,0xe000000), -1 < (int)uVar1)) &&
               (uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c
                                   ,param_2 + 0xd0), -1 < (int)uVar1)))))) {
            iVar11 = *(int *)(param_2 + 0xbc);
            iVar5 = *(int *)(param_2 + 0xc0);
            iVar4 = *(int *)(param_2 + 0xc4);
            iVar2 = iVar11 - *(int *)(param_2 + 0x25c);
            iVar7 = iVar5 - *(int *)(param_2 + 0x268);
            iVar3 = iVar4 - *(int *)(param_2 + 0x260);
            *(int *)(param_2 + 0xc0) = iVar7;
            *(int *)(param_2 + 0xbc) = iVar2;
            *(int *)(param_2 + 0x25c) = iVar11;
            *(int *)(param_2 + 0x268) = iVar5;
            iVar11 = *(int *)(param_2 + 0xb4) - *(int *)(param_2 + 0x26c);
            iVar5 = *(int *)(param_2 + 0xb8) - *(int *)(param_2 + 0x278);
            *(int *)(param_2 + 0x26c) = *(int *)(param_2 + 0xb4);
            *(int *)(param_2 + 0x278) = *(int *)(param_2 + 0xb8);
            iVar12 = *(int *)(param_2 + 0xcc) - *(int *)(param_2 + 0x270);
            iVar13 = *(int *)(param_2 + 200) - *(int *)(param_2 + 0x264);
            *(int *)(param_2 + 0xb4) = iVar11;
            *(int *)(param_2 + 0xb8) = iVar5;
            *(int *)(param_2 + 0xc4) = iVar3;
            *(int *)(param_2 + 0x260) = iVar4;
            *(int *)(param_2 + 0x264) = *(int *)(param_2 + 200);
            iVar4 = *(int *)(param_2 + 0x274);
            *(int *)(param_2 + 0x274) = *(int *)(param_2 + 0xd0);
            iVar4 = *(int *)(param_2 + 0xd0) - iVar4;
            *(int *)(param_2 + 0x184) = iVar11 + *(int *)(param_2 + 0x184);
            *(int *)(param_2 + 0x270) = *(int *)(param_2 + 0xcc);
            *(int *)(param_2 + 0xd0) = iVar4;
            *(int *)(param_2 + 0x188) = *(int *)(param_2 + 0x188) + iVar5;
            *(int *)(param_2 + 400) = *(int *)(param_2 + 400) + iVar7;
            *(int *)(param_2 + 200) = iVar13;
            *(int *)(param_2 + 0x18c) = iVar2 + *(int *)(param_2 + 0x18c);
            *(int *)(param_2 + 0x194) = *(int *)(param_2 + 0x194) + iVar3;
            *(int *)(param_2 + 0x198) = *(int *)(param_2 + 0x198) + iVar13;
            *(int *)(param_2 + 0xcc) = iVar12;
            *(int *)(param_2 + 0x19c) = *(int *)(param_2 + 0x19c) + iVar12;
            *(int *)(param_2 + 0x1a0) = iVar4 + *(int *)(param_2 + 0x1a0);
            uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,3);
            if (((-1 < (int)uVar1) &&
                (uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x460,param_2 + 0xd4), -1 < (int)uVar1)) &&
               ((((uVar1 = gckOS_WriteRegisterEx
                                     (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                      0x474,4), -1 < (int)uVar1 &&
                  ((uVar1 = gckOS_ReadRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x460,param_2 + 0xd8), -1 < (int)uVar1 &&
                   (uVar1 = gckOS_WriteRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x474,5), -1 < (int)uVar1)))) &&
                 (uVar1 = gckOS_ReadRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x460,param_2 + 0xdc), -1 < (int)uVar1)) &&
                (((((uVar1 = gckOS_WriteRegisterEx
                                       (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                        0x474,6), -1 < (int)uVar1 &&
                    (uVar1 = gckOS_ReadRegisterEx
                                       (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                        0x460,param_2 + 0xe0), -1 < (int)uVar1)) &&
                   (uVar1 = gckOS_WriteRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x474,7), -1 < (int)uVar1)) &&
                  ((uVar1 = gckOS_ReadRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x460,param_2 + 0xe4), -1 < (int)uVar1 &&
                   (uVar1 = gckOS_WriteRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x474,8), -1 < (int)uVar1)))) &&
                 (uVar1 = gckOS_ReadRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x460,param_2 + 0xe8), -1 < (int)uVar1)))))) {
              iVar2 = *(int *)(param_2 + 0x244);
              *(int *)(param_2 + 0x244) = *(int *)(param_2 + 0xd4);
              iVar2 = *(int *)(param_2 + 0xd4) - iVar2;
              iVar5 = *(int *)(param_2 + 0xd8);
              *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a4) + iVar2;
              iVar3 = iVar5 - *(int *)(param_2 + 0x248);
              iVar4 = *(int *)(param_2 + 0xdc);
              *(int *)(param_2 + 0xd4) = iVar2;
              *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + iVar3;
              iVar2 = iVar4 - *(int *)(param_2 + 0x24c);
              iVar7 = *(int *)(param_2 + 0xe0);
              *(int *)(param_2 + 0xd8) = iVar3;
              *(int *)(param_2 + 0x248) = iVar5;
              *(int *)(param_2 + 0xdc) = iVar2;
              *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + iVar2;
              iVar2 = iVar7 - *(int *)(param_2 + 0x250);
              *(int *)(param_2 + 0x24c) = iVar4;
              *(int *)(param_2 + 0xe0) = iVar2;
              iVar5 = *(int *)(param_2 + 0xe4) - *(int *)(param_2 + 0x254);
              iVar3 = *(int *)(param_2 + 0xe8);
              *(int *)(param_2 + 0x250) = iVar7;
              iVar4 = iVar3 - *(int *)(param_2 + 600);
              *(int *)(param_2 + 0x254) = *(int *)(param_2 + 0xe4);
              *(int *)(param_2 + 0x1b0) = *(int *)(param_2 + 0x1b0) + iVar2;
              *(int *)(param_2 + 0xe4) = iVar5;
              *(int *)(param_2 + 0xe8) = iVar4;
              *(int *)(param_2 + 600) = iVar3;
              *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + iVar5;
              *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + iVar4;
              uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,0
                                );
              if ((-1 < (int)uVar1) &&
                 (uVar1 = gckOS_ReadRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x464,param_2 + 0xec), -1 < (int)uVar1)) {
                *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0xec);
                uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,0x100);
                if ((-1 < (int)uVar1) &&
                   (uVar1 = gckOS_ReadRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x464,param_2 + 0xf0), -1 < (int)uVar1)) {
                  *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0xf0);
                  uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x474,uVar8);
                  if (((((-1 < (int)uVar1) &&
                        (uVar1 = gckOS_WriteRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x474,0), -1 < (int)uVar1
                        )) && (uVar1 = gckOS_WriteRegisterEx
                                                 (*(undefined4 *)(param_1 + 8),
                                                  *(undefined4 *)(param_1 + 0xc),0x474,0),
                              -1 < (int)uVar1)) &&
                      (((uVar1 = gckOS_ReadRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0xf4),
                        -1 < (int)uVar1 &&
                        (uVar1 = gckOS_WriteRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x474,0x10000),
                        -1 < (int)uVar1)) &&
                       (uVar1 = gckOS_ReadRegisterEx
                                          (*(undefined4 *)(param_1 + 8),
                                           *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0xf8),
                       -1 < (int)uVar1)))) &&
                     ((((uVar1 = gckOS_WriteRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x474,0x20000),
                        -1 < (int)uVar1 &&
                        (uVar1 = gckOS_ReadRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0xfc),
                        -1 < (int)uVar1)) &&
                       ((uVar1 = gckOS_WriteRegisterEx
                                           (*(undefined4 *)(param_1 + 8),
                                            *(undefined4 *)(param_1 + 0xc),0x474,0x30000),
                        -1 < (int)uVar1 &&
                        (((uVar1 = gckOS_ReadRegisterEx
                                             (*(undefined4 *)(param_1 + 8),
                                              *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0x100),
                          -1 < (int)uVar1 &&
                          (uVar1 = gckOS_WriteRegisterEx
                                             (*(undefined4 *)(param_1 + 8),
                                              *(undefined4 *)(param_1 + 0xc),0x474,0x90000),
                          -1 < (int)uVar1)) &&
                         (uVar1 = gckOS_ReadRegisterEx
                                            (*(undefined4 *)(param_1 + 8),
                                             *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0x104),
                         -1 < (int)uVar1)))))) &&
                      ((uVar1 = gckOS_WriteRegisterEx
                                          (*(undefined4 *)(param_1 + 8),
                                           *(undefined4 *)(param_1 + 0xc),0x474,0xa0000),
                       -1 < (int)uVar1 &&
                       (uVar1 = gckOS_ReadRegisterEx
                                          (*(undefined4 *)(param_1 + 8),
                                           *(undefined4 *)(param_1 + 0xc),0x448,param_2 + 0x108),
                       -1 < (int)uVar1)))))) {
                    iVar2 = *(int *)(param_2 + 0x21c);
                    *(int *)(param_2 + 0x21c) = *(int *)(param_2 + 0xf4);
                    iVar2 = *(int *)(param_2 + 0xf4) - iVar2;
                    iVar5 = *(int *)(param_2 + 0xf8);
                    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + iVar2;
                    iVar3 = iVar5 - *(int *)(param_2 + 0x220);
                    iVar4 = *(int *)(param_2 + 0xfc);
                    *(int *)(param_2 + 0xf4) = iVar2;
                    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + iVar3;
                    iVar2 = iVar4 - *(int *)(param_2 + 0x224);
                    iVar7 = *(int *)(param_2 + 0x100);
                    *(int *)(param_2 + 0xf8) = iVar3;
                    *(int *)(param_2 + 0x220) = iVar5;
                    *(int *)(param_2 + 0xfc) = iVar2;
                    *(int *)(param_2 + 0x1cc) = *(int *)(param_2 + 0x1cc) + iVar2;
                    iVar2 = iVar7 - *(int *)(param_2 + 0x228);
                    *(int *)(param_2 + 0x224) = iVar4;
                    *(int *)(param_2 + 0x100) = iVar2;
                    iVar5 = *(int *)(param_2 + 0x104) - *(int *)(param_2 + 0x22c);
                    iVar3 = *(int *)(param_2 + 0x108);
                    *(int *)(param_2 + 0x228) = iVar7;
                    iVar4 = iVar3 - *(int *)(param_2 + 0x230);
                    *(int *)(param_2 + 0x22c) = *(int *)(param_2 + 0x104);
                    *(int *)(param_2 + 0x1d0) = *(int *)(param_2 + 0x1d0) + iVar2;
                    *(int *)(param_2 + 0x104) = iVar5;
                    *(int *)(param_2 + 0x108) = iVar4;
                    *(int *)(param_2 + 0x230) = iVar3;
                    *(int *)(param_2 + 0x1d4) = *(int *)(param_2 + 0x1d4) + iVar5;
                    *(int *)(param_2 + 0x1d8) = *(int *)(param_2 + 0x1d8) + iVar4;
                    uVar1 = gckOS_WriteRegisterEx
                                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                       0x474,0);
                    if ((-1 < (int)uVar1) &&
                       (uVar1 = gckOS_ReadRegisterEx
                                          (*(undefined4 *)(param_1 + 8),
                                           *(undefined4 *)(param_1 + 0xc),0x44c,param_2 + 0x110),
                       -1 < (int)uVar1)) {
                      *(int *)(param_2 + 0x1e0) =
                           *(int *)(param_2 + 0x1e0) + *(int *)(param_2 + 0x110);
                      uVar1 = gckOS_WriteRegisterEx
                                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                                         ,0x474,0x1000000);
                      if ((-1 < (int)uVar1) &&
                         (uVar1 = gckOS_ReadRegisterEx
                                            (*(undefined4 *)(param_1 + 8),
                                             *(undefined4 *)(param_1 + 0xc),0x44c,param_2 + 0x114),
                         -1 < (int)uVar1)) {
                        *(int *)(param_2 + 0x1e4) =
                             *(int *)(param_2 + 0x1e4) + *(int *)(param_2 + 0x114);
                        uVar1 = gckOS_WriteRegisterEx
                                          (*(undefined4 *)(param_1 + 8),
                                           *(undefined4 *)(param_1 + 0xc),0x474,0x2000000);
                        if ((-1 < (int)uVar1) &&
                           (uVar1 = gckOS_ReadRegisterEx
                                              (*(undefined4 *)(param_1 + 8),
                                               *(undefined4 *)(param_1 + 0xc),0x44c,param_2 + 0x118)
                           , -1 < (int)uVar1)) {
                          *(int *)(param_2 + 0x1e8) =
                               *(int *)(param_2 + 0x1e8) + *(int *)(param_2 + 0x118);
                          uVar1 = gckOS_WriteRegisterEx
                                            (*(undefined4 *)(param_1 + 8),
                                             *(undefined4 *)(param_1 + 0xc),0x474,0x3000000);
                          if ((-1 < (int)uVar1) &&
                             (uVar1 = gckOS_ReadRegisterEx
                                                (*(undefined4 *)(param_1 + 8),
                                                 *(undefined4 *)(param_1 + 0xc),0x44c,
                                                 param_2 + 0x11c), -1 < (int)uVar1)) {
                            *(int *)(param_2 + 0x1ec) =
                                 *(int *)(param_2 + 0x1ec) + *(int *)(param_2 + 0x11c);
                            uVar1 = gckOS_WriteRegisterEx
                                              (*(undefined4 *)(param_1 + 8),
                                               *(undefined4 *)(param_1 + 0xc),0x474,0x5000000);
                            if ((-1 < (int)uVar1) &&
                               (uVar1 = gckOS_ReadRegisterEx
                                                  (*(undefined4 *)(param_1 + 8),
                                                   *(undefined4 *)(param_1 + 0xc),0x44c,
                                                   param_2 + 0x120), -1 < (int)uVar1)) {
                              *(int *)(param_2 + 0x1f0) =
                                   *(int *)(param_2 + 0x1f0) + *(int *)(param_2 + 0x120);
                              uVar1 = gckOS_WriteRegisterEx
                                                (*(undefined4 *)(param_1 + 8),
                                                 *(undefined4 *)(param_1 + 0xc),0x474,0x6000000);
                              if ((-1 < (int)uVar1) &&
                                 (uVar1 = gckOS_ReadRegisterEx
                                                    (*(undefined4 *)(param_1 + 8),
                                                     *(undefined4 *)(param_1 + 0xc),0x44c,
                                                     param_2 + 0x124), -1 < (int)uVar1)) {
                                *(int *)(param_2 + 500) =
                                     *(int *)(param_2 + 500) + *(int *)(param_2 + 0x124);
                                uVar1 = gckOS_WriteRegisterEx
                                                  (*(undefined4 *)(param_1 + 8),
                                                   *(undefined4 *)(param_1 + 0xc),0x474,0x7000000);
                                if ((-1 < (int)uVar1) &&
                                   (uVar1 = gckOS_ReadRegisterEx
                                                      (*(undefined4 *)(param_1 + 8),
                                                       *(undefined4 *)(param_1 + 0xc),0x44c,
                                                       param_2 + 0x128), -1 < (int)uVar1)) {
                                  *(int *)(param_2 + 0x1f8) =
                                       *(int *)(param_2 + 0x1f8) + *(int *)(param_2 + 0x128);
                                  uVar1 = gckOS_WriteRegisterEx
                                                    (*(undefined4 *)(param_1 + 8),
                                                     *(undefined4 *)(param_1 + 0xc),0x474,0x8000000)
                                  ;
                                  if ((-1 < (int)uVar1) &&
                                     (uVar1 = gckOS_ReadRegisterEx
                                                        (*(undefined4 *)(param_1 + 8),
                                                         *(undefined4 *)(param_1 + 0xc),0x44c,
                                                         param_2 + 300), -1 < (int)uVar1)) {
                                    *(int *)(param_2 + 0x1fc) =
                                         *(int *)(param_2 + 0x1fc) + *(int *)(param_2 + 300);
                                    uVar1 = gckOS_WriteRegisterEx
                                                      (*(undefined4 *)(param_1 + 8),
                                                       *(undefined4 *)(param_1 + 0xc),0x474,
                                                       0x9000000);
                                    if ((-1 < (int)uVar1) &&
                                       (uVar1 = gckOS_ReadRegisterEx
                                                          (*(undefined4 *)(param_1 + 8),
                                                           *(undefined4 *)(param_1 + 0xc),0x44c,
                                                           param_2 + 0x130), -1 < (int)uVar1)) {
                                      *(int *)(param_2 + 0x200) =
                                           *(int *)(param_2 + 0x200) + *(int *)(param_2 + 0x130);
                                      uVar1 = gckOS_WriteRegisterEx
                                                        (*(undefined4 *)(param_1 + 8),
                                                         *(undefined4 *)(param_1 + 0xc),0x474,uVar9)
                                      ;
                                      if ((((-1 < (int)uVar1) &&
                                           (uVar1 = gckOS_WriteRegisterEx
                                                              (*(undefined4 *)(param_1 + 8),
                                                               *(undefined4 *)(param_1 + 0xc),0x474,
                                                               0), -1 < (int)uVar1)) &&
                                          (uVar1 = gckOS_WriteRegisterEx
                                                             (*(undefined4 *)(param_1 + 8),
                                                              *(undefined4 *)(param_1 + 0xc),0x478,1
                                                             ), -1 < (int)uVar1)) &&
                                         (uVar1 = gckOS_ReadRegisterEx
                                                            (*(undefined4 *)(param_1 + 8),
                                                             *(undefined4 *)(param_1 + 0xc),0x468,
                                                             param_2 + 0x134), -1 < (int)uVar1)) {
                                        *(int *)(param_2 + 0x204) =
                                             *(int *)(param_2 + 0x204) + *(int *)(param_2 + 0x134);
                                        uVar1 = gckOS_WriteRegisterEx
                                                          (*(undefined4 *)(param_1 + 8),
                                                           *(undefined4 *)(param_1 + 0xc),0x478,2);
                                        if ((-1 < (int)uVar1) &&
                                           (uVar1 = gckOS_ReadRegisterEx
                                                              (*(undefined4 *)(param_1 + 8),
                                                               *(undefined4 *)(param_1 + 0xc),0x468,
                                                               param_2 + 0x138), -1 < (int)uVar1)) {
                                          *(int *)(param_2 + 0x208) =
                                               *(int *)(param_2 + 0x208) + *(int *)(param_2 + 0x138)
                                          ;
                                          uVar1 = gckOS_WriteRegisterEx
                                                            (*(undefined4 *)(param_1 + 8),
                                                             *(undefined4 *)(param_1 + 0xc),0x478,3)
                                          ;
                                          if ((-1 < (int)uVar1) &&
                                             (uVar1 = gckOS_ReadRegisterEx
                                                                (*(undefined4 *)(param_1 + 8),
                                                                 *(undefined4 *)(param_1 + 0xc),
                                                                 0x468,param_2 + 0x13c),
                                             -1 < (int)uVar1)) {
                                            *(int *)(param_2 + 0x20c) =
                                                 *(int *)(param_2 + 0x20c) +
                                                 *(int *)(param_2 + 0x13c);
                                            uVar1 = gckOS_WriteRegisterEx
                                                              (*(undefined4 *)(param_1 + 8),
                                                               *(undefined4 *)(param_1 + 0xc),0x478,
                                                               uVar10);
                                            if ((((-1 < (int)uVar1) &&
                                                 (uVar1 = gckOS_WriteRegisterEx
                                                                    (*(undefined4 *)(param_1 + 8),
                                                                     *(undefined4 *)(param_1 + 0xc),
                                                                     0x478,0), -1 < (int)uVar1)) &&
                                                (uVar1 = gckOS_WriteRegisterEx
                                                                   (*(undefined4 *)(param_1 + 8),
                                                                    *(undefined4 *)(param_1 + 0xc),
                                                                    0x478,0), -1 < (int)uVar1)) &&
                                               (uVar1 = gckOS_ReadRegisterEx
                                                                  (*(undefined4 *)(param_1 + 8),
                                                                   *(undefined4 *)(param_1 + 0xc),
                                                                   0x46c,param_2 + 0x140),
                                               -1 < (int)uVar1)) {
                                              *(int *)(param_2 + 0x210) =
                                                   *(int *)(param_2 + 0x210) +
                                                   *(int *)(param_2 + 0x140);
                                              uVar1 = gckOS_WriteRegisterEx
                                                                (*(undefined4 *)(param_1 + 8),
                                                                 *(undefined4 *)(param_1 + 0xc),
                                                                 0x478,0x100);
                                              if ((-1 < (int)uVar1) &&
                                                 (uVar1 = gckOS_ReadRegisterEx
                                                                    (*(undefined4 *)(param_1 + 8),
                                                                     *(undefined4 *)(param_1 + 0xc),
                                                                     0x46c,param_2 + 0x144),
                                                 -1 < (int)uVar1)) {
                                                *(int *)(param_2 + 0x214) =
                                                     *(int *)(param_2 + 0x214) +
                                                     *(int *)(param_2 + 0x144);
                                                uVar1 = gckOS_WriteRegisterEx
                                                                  (*(undefined4 *)(param_1 + 8),
                                                                   *(undefined4 *)(param_1 + 0xc),
                                                                   0x478,0x200);
                                                if ((-1 < (int)uVar1) &&
                                                   (uVar1 = gckOS_ReadRegisterEx
                                                                      (*(undefined4 *)(param_1 + 8),
                                                                       *(undefined4 *)
                                                                        (param_1 + 0xc),0x46c,
                                                                       param_2 + 0x148),
                                                   -1 < (int)uVar1)) {
                                                  *(int *)(param_2 + 0x218) =
                                                       *(int *)(param_2 + 0x218) +
                                                       *(int *)(param_2 + 0x148);
                                                  uVar1 = gckOS_WriteRegisterEx
                                                                    (*(undefined4 *)(param_1 + 8),
                                                                     *(undefined4 *)(param_1 + 0xc),
                                                                     0x478,uVar8);
                                                  if (-1 < (int)uVar1) {
                                                    uVar1 = gckOS_WriteRegisterEx
                                                                      (*(undefined4 *)(param_1 + 8),
                                                                       *(undefined4 *)
                                                                        (param_1 + 0xc),0x478,0);
                                                    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}
