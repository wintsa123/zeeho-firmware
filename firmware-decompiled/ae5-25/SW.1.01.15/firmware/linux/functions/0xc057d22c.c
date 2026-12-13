// 功能：功能未能确认；可见对 gckOS_ReadRegisterEx、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_QueryProfileRegisters
// 地址：0xc057d22c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_QueryProfileRegisters(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;

  if (*(int *)(param_1 + 0x10) == 0x5000 && *(int *)(param_1 + 0x14) == 0x5434) {
    uVar3 = 0xff00;
    uVar5 = 0xff000000;
    uVar6 = 0xff0000;
    uVar4 = 0xff;
  }
  else if (*(int *)(param_1 + 0x10) == 0x3000 && *(int *)(param_1 + 0x14) == 0x5435) {
    uVar3 = 0xff00;
    uVar5 = 0xff000000;
    uVar6 = 0xff0000;
    uVar4 = 0xff;
  }
  else {
    uVar3 = 0xf00;
    uVar5 = 0xf000000;
    uVar6 = 0xf0000;
    uVar4 = 0xf;
  }
  uVar1 = gckOS_ReadRegisterEx
                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x438,
                     param_3 + 0x14);
  if ((((-1 < (int)uVar1) &&
       (uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,
                           param_3 + 0x18), -1 < (int)uVar1)) &&
      (uVar1 = gckOS_ReadRegisterEx
                         (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x7c,
                          param_3 + 0x1c), -1 < (int)uVar1)) &&
     (uVar1 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_3c),
     -1 < (int)uVar1)) {
    uVar1 = 0;
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x24) = 0;
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_3 + 0x2c) = 0;
    *(undefined4 *)(param_3 + 0x30) = 0;
    *(undefined4 *)(param_3 + 0x34) = 0;
    if (*(int *)(param_1 + 0x50) != 0) {
      do {
        uVar2 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                           (uVar1 & 0xf) << 0x14 | uStack_3c & 0xff0fffff);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x40,
                           &iStack_28);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44,
                           &iStack_24);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + iStack_28;
        *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + iStack_24;
        uVar2 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                           &iStack_38);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0x10000
                          );
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                           &iStack_30);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0x20000
                          );
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                           &iStack_34);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0x30000
                          );
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x454,
                           &iStack_2c);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar1 = uVar1 + 1;
        *(int *)(param_3 + 0x28) = iStack_38 + *(int *)(param_3 + 0x28);
        *(int *)(param_3 + 0x2c) = iStack_30 + *(int *)(param_3 + 0x2c);
        *(int *)(param_3 + 0x30) = iStack_34 + *(int *)(param_3 + 0x30);
        *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + iStack_2c;
      } while (uVar1 < *(uint *)(param_1 + 0x50));
    }
    uVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,uStack_3c);
    if (((((((((-1 < (int)uVar1) &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,1
                                 ), -1 < (int)uVar1)) &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,0
                                 ), -1 < (int)uVar1 &&
              ((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x438
                                   ,0), -1 < (int)uVar1 &&
               (uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,
                                   0), -1 < (int)uVar1)))))) &&
            (uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                uVar6), -1 < (int)uVar1)) &&
           ((((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0x7000000), -1 < (int)uVar1)) &&
             (uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                 param_3 + 0x38), -1 < (int)uVar1)) &&
            ((uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                 0x8000000), -1 < (int)uVar1 &&
             (uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                 param_3 + 0x3c), -1 < (int)uVar1)))))) &&
          ((((uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                 0x9000000), -1 < (int)uVar1 &&
             ((uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                  param_3 + 0x40), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0xa000000), -1 < (int)uVar1)))) &&
            (uVar1 = gckOS_ReadRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                param_3 + 0x44), -1 < (int)uVar1)) &&
           (((((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470
                                   ,0xb000000), -1 < (int)uVar1 &&
               (uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c
                                   ,param_3 + 0x48), -1 < (int)uVar1)) &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0xc000000), -1 < (int)uVar1)) &&
             ((uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                  param_3 + 0x4c), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0xd000000), -1 < (int)uVar1)))) &&
            ((uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                 param_3 + 0x50), -1 < (int)uVar1 &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                                  0xe000000), -1 < (int)uVar1 &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                                  param_3 + 0x54), -1 < (int)uVar1)))))))))) &&
         ((uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                              uVar5), -1 < (int)uVar1 &&
          (((uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,0)
            , -1 < (int)uVar1 &&
            (uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,3)
            , -1 < (int)uVar1)) &&
           (uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                               param_3 + 0x58), -1 < (int)uVar1)))))) &&
        ((((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,4),
           -1 < (int)uVar1 &&
           (uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                               param_3 + 0x5c), -1 < (int)uVar1)) &&
          ((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,5),
           -1 < (int)uVar1 &&
           ((uVar1 = gckOS_ReadRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                                param_3 + 0x60), -1 < (int)uVar1 &&
            (uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,6)
            , -1 < (int)uVar1)))))) &&
         (((uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                               param_3 + 100), -1 < (int)uVar1 &&
           (((((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,7), -1 < (int)uVar1 &&
               (uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460
                                   ,param_3 + 0x68), -1 < (int)uVar1)) &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  8), -1 < (int)uVar1)) &&
             ((uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                                  param_3 + 0x6c), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  uVar4), -1 < (int)uVar1)))) &&
            ((uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,0
                                ), -1 < (int)uVar1 &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  0), -1 < (int)uVar1 &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x464,
                                  param_3 + 0x70), -1 < (int)uVar1)))))))) &&
          (((uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                0x100), -1 < (int)uVar1 &&
            (((uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x464,
                                  param_3 + 0x74), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  uVar3), -1 < (int)uVar1)) &&
             (uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,0
                                ), -1 < (int)uVar1)))) &&
           ((((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  0), -1 < (int)uVar1 &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                                  param_3 + 0x78), -1 < (int)uVar1)) &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  0x10000), -1 < (int)uVar1 &&
              ((uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448
                                   ,param_3 + 0x7c), -1 < (int)uVar1 &&
               (uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,0x20000), -1 < (int)uVar1)))))) &&
            (uVar1 = gckOS_ReadRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                                param_3 + 0x80), -1 < (int)uVar1)))))))))) &&
       (((((((uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                 0x30000), -1 < (int)uVar1 &&
             (uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                                 param_3 + 0x84), -1 < (int)uVar1)) &&
            (uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                0x90000), -1 < (int)uVar1)) &&
           (((uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                                 param_3 + 0x88), -1 < (int)uVar1 &&
             (uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                 0xa0000), -1 < (int)uVar1)) &&
            ((uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                                 param_3 + 0x8c), -1 < (int)uVar1 &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  uVar6), -1 < (int)uVar1 &&
              (uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  0), -1 < (int)uVar1)))))))) &&
          ((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,0),
           -1 < (int)uVar1 &&
           (((((uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c
                                   ,param_3 + 0x94), -1 < (int)uVar1 &&
               (uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,0x1000000), -1 < (int)uVar1)) &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c,
                                  param_3 + 0x98), -1 < (int)uVar1)) &&
             ((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                  0x2000000), -1 < (int)uVar1 &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c,
                                  param_3 + 0x9c), -1 < (int)uVar1)))) &&
            (uVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                                0x3000000), -1 < (int)uVar1)))))) &&
         (((uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c,
                               param_3 + 0xa0), -1 < (int)uVar1 &&
           (uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                               0x5000000), -1 < (int)uVar1)) &&
          ((((((uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c
                                   ,param_3 + 0xa4), -1 < (int)uVar1 &&
               (((uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x474,0x6000000), -1 < (int)uVar1 &&
                 (uVar1 = gckOS_ReadRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x44c,param_3 + 0xa8), -1 < (int)uVar1)) &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x474,0x7000000), -1 < (int)uVar1)))) &&
              (((uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x44c,param_3 + 0xac), -1 < (int)uVar1 &&
                (uVar1 = gckOS_WriteRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x474,0x8000000), -1 < (int)uVar1)) &&
               (uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c
                                   ,param_3 + 0xb0), -1 < (int)uVar1)))) &&
             (((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,0x9000000), -1 < (int)uVar1 &&
               (uVar1 = gckOS_ReadRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44c
                                   ,param_3 + 0xb4), -1 < (int)uVar1)) &&
              ((uVar1 = gckOS_WriteRegisterEx
                                  (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474
                                   ,uVar5), -1 < (int)uVar1 &&
               (((uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x474,0), -1 < (int)uVar1 &&
                 (uVar1 = gckOS_WriteRegisterEx
                                    (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                     0x478,1), -1 < (int)uVar1)) &&
                (uVar1 = gckOS_ReadRegisterEx
                                   (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                    0x468,param_3 + 0xb8), -1 < (int)uVar1)))))))) &&
            ((uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,2
                                ), -1 < (int)uVar1 &&
             (uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x468,
                                 param_3 + 0xbc), -1 < (int)uVar1)))) &&
           (uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,3),
           -1 < (int)uVar1)))))) &&
        ((((uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x468,
                               param_3 + 0xc0), -1 < (int)uVar1 &&
           (uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,
                               uVar4), -1 < (int)uVar1)) &&
          ((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,0),
           -1 < (int)uVar1 &&
           ((((uVar1 = gckOS_WriteRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,
                                  0), -1 < (int)uVar1 &&
              (uVar1 = gckOS_ReadRegisterEx
                                 (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x46c,
                                  param_3 + 0xc4), -1 < (int)uVar1)) &&
             (uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,
                                 0x100), -1 < (int)uVar1)) &&
            ((uVar1 = gckOS_ReadRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x46c,
                                 param_3 + 200), -1 < (int)uVar1 &&
             (uVar1 = gckOS_WriteRegisterEx
                                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,
                                 0x200), -1 < (int)uVar1)))))))) &&
         ((uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x46c,
                              param_3 + 0xcc), -1 < (int)uVar1 &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,
                              uVar3), -1 < (int)uVar1)))))))) {
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x478,0);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
