// 功能：功能未能确认；可见对 gckOS_GetProfileTick、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_GetFrameInfo
// 地址：0xc05801e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_GetFrameInfo(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uStack_1dc;
  undefined4 auStack_1d8 [58];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [100];
  undefined1 auStack_64 [32];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  uVar1 = gckOS_GetProfileTick(auStack_1d8);
  if ((((((-1 < (int)uVar1) &&
         (uVar1 = gckOS_WriteRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                             0x4000000), -1 < (int)uVar1)) &&
        (uVar1 = gckOS_ReadRegisterEx
                           (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                            auStack_44), -1 < (int)uVar1)) &&
       (((uVar1 = gckOS_WriteRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                             0x9000000), -1 < (int)uVar1 &&
         (uVar1 = gckOS_ReadRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                             auStack_40), -1 < (int)uVar1)) &&
        ((uVar1 = gckOS_WriteRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                             0xc000000), -1 < (int)uVar1 &&
         ((uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                              auStack_3c), -1 < (int)uVar1 &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                              0x7000000), -1 < (int)uVar1)))))))) &&
      ((((uVar1 = gckOS_ReadRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                             auStack_38), -1 < (int)uVar1 &&
         (((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x470,
                               0xe000000), -1 < (int)uVar1 &&
           (uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x45c,
                               auStack_34), -1 < (int)uVar1)) &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,3),
          -1 < (int)uVar1)))) &&
        (((uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                              auStack_f0), -1 < (int)uVar1 &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,4),
          -1 < (int)uVar1)) &&
         ((uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                              auStack_ec), -1 < (int)uVar1 &&
          ((uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,7),
           -1 < (int)uVar1 &&
           (uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                               auStack_e8), -1 < (int)uVar1)))))))) &&
       (uVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,8),
       -1 < (int)uVar1)))) &&
     (((((((uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                               auStack_e4), -1 < (int)uVar1 &&
           (uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,6),
           -1 < (int)uVar1)) &&
          (uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                              auStack_e0), -1 < (int)uVar1)) &&
         ((uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,5),
          -1 < (int)uVar1 &&
          (uVar1 = gckOS_ReadRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x460,
                              auStack_dc), -1 < (int)uVar1)))) &&
        (uVar1 = gckOS_WriteRegisterEx
                           (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x474,
                            0x30000), -1 < (int)uVar1)) &&
       (((((uVar1 = gckOS_ReadRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x448,
                               auStack_d8), -1 < (int)uVar1 &&
           (uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x448,0x474,0x10,0xb,auStack_d4),
           -1 < (int)uVar1)) &&
          ((uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x448,0x474,0x10,1,auStack_d0),
           -1 < (int)uVar1 &&
           (((uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x448,0x474,0x10,2,auStack_cc),
             -1 < (int)uVar1 &&
             (uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x448,0x474,0x10,0,auStack_c8),
             -1 < (int)uVar1)) &&
            (uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x44c,0x474,0x18,0,auStack_30),
            -1 < (int)uVar1)))))) &&
         ((uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x44c,0x474,0x18,1,auStack_2c),
          -1 < (int)uVar1 &&
          (uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x44c,0x474,0x18,8,auStack_24),
          -1 < (int)uVar1)))) &&
        (uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x44c,0x474,0x18,9,auStack_20),
        -1 < (int)uVar1)))) &&
      ((uVar1 = gckHARDWARE_ReadPerformanceRegister(param_1,0x44c,0x474,0x18,6,auStack_28),
       -1 < (int)uVar1 &&
       (uVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,&uStack_1dc
                          ), -1 < (int)uVar1)))))) {
    puVar4 = auStack_64;
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x50); uVar1 = uVar1 + 1) {
      uVar2 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                         (uVar1 & 0xf) << 0x14 | uStack_1dc & 0xff0fffff);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,
                         puVar4 + -300);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x7c,
                         puVar4 + -0x10c);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x438,
                         puVar4 + -0xec);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x5c,
                         puVar4 + -0xcc);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x40,
                         puVar4 + -0x16c);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x50,
                         puVar4 + -0xac);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckOS_ReadRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x44,
                         puVar4 + -0x14c);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckHARDWARE_ReadPerformanceRegister(param_1,0x454,0x470,0x10,0,puVar4 + -0x60);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckHARDWARE_ReadPerformanceRegister(param_1,0x454,0x470,0x10,2,puVar4 + -0x40);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckHARDWARE_ReadPerformanceRegister(param_1,0x454,0x470,0x10,1,puVar4 + -0x20);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = gckHARDWARE_ReadPerformanceRegister(param_1,0x454,0x470,0x10,3,puVar4);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      puVar4 = puVar4 + 4;
    }
    puVar3 = auStack_1d8 + uVar1 + 2;
    while (uVar1 < 8) {
      *puVar3 = 0;
      puVar3[8] = 0;
      puVar3[0x10] = 0;
      puVar3[0x18] = 0;
      puVar3[0x20] = 0;
      puVar3[0x28] = 0;
      puVar3[0x30] = 0;
      puVar3[0x43] = 0;
      puVar3[0x4b] = 0;
      puVar3[0x53] = 0;
      puVar3[0x5b] = 0;
      puVar3 = puVar3 + 1;
      uVar1 = uVar1 + 1;
    }
    uVar1 = gckOS_WriteRegisterEx
                      (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,uStack_1dc);
    if ((((-1 < (int)uVar1) &&
         (uVar1 = gckOS_WriteRegisterEx
                            (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,1),
         -1 < (int)uVar1)) &&
        (uVar1 = gckOS_WriteRegisterEx
                           (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x3c,0),
        -1 < (int)uVar1)) &&
       (uVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x78,0),
       -1 < (int)uVar1)) {
      uVar1 = gckOS_CopyToUserData(*(undefined4 *)(param_1 + 8),auStack_1d8,param_2,0x1c0);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
