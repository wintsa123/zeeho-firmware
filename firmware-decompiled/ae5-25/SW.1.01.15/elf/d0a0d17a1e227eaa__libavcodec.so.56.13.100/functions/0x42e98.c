// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_image_check_size、FUN_00034bbc、FUN_00042ce4、FUN_0004169c、FUN_000417a2，操作全局量 DAT_008c2a74、DAT_005c5c4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00042e98
// 地址：0x42e98
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00042e98(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x3c);
  iVar1 = av_image_check_size(*(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),0,
                              param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_00034bbc(param_1);
    if (iVar1 < 0) {
      iVar1 = -1;
    }
    else {
      FUN_00042ce4(iVar4);
      if (DAT_008c2a74 == 0) {
        FUN_0004169c(&DAT_005c5c4c,&DAT_00ac719c);
        FUN_0004169c(&DAT_005c5cf8,&DAT_00ac7322);
        FUN_0004169c(&DAT_005c5da4,&DAT_00ac74a8);
        FUN_0004169c(&DAT_005c5e50,&DAT_00ac762e);
        FUN_0004169c(&DAT_005c5efc,&DAT_00ac77b4);
        FUN_0004169c(&DAT_005c5fa8,&DAT_00ac793a);
        if (DAT_005c5c78 == 0) {
          puVar3 = &DAT_0095a8d8;
          iVar1 = 0;
          puVar2 = &DAT_005c5c78;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0xa08;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5c4c,0x282);
        }
        if (DAT_005c5d24 == 0) {
          puVar3 = &DAT_009380d8;
          iVar1 = 0;
          puVar2 = &DAT_005c5d24;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0x1140;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5cf8,0x450);
        }
        if (DAT_005c5dd0 == 0) {
          puVar3 = &DAT_00926bd8;
          iVar1 = 0;
          puVar2 = &DAT_005c5dd0;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0x8a8;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5da4,0x22a);
        }
        if (DAT_005c5e7c == 0) {
          puVar3 = &DAT_009095d8;
          iVar1 = 0;
          puVar2 = &DAT_005c5e7c;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0xeb0;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5e50,0x3ac);
        }
        if (DAT_005c5f28 == 0) {
          puVar3 = &DAT_008eb4d8;
          iVar1 = 0;
          puVar2 = &DAT_005c5f28;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0xf08;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5efc,0x3c2);
        }
        if (DAT_005c5fd4 == 0) {
          puVar3 = &DAT_008d9fd8;
          iVar1 = 0;
          puVar2 = &DAT_005c5fd4;
          do {
            iVar1 = iVar1 + 1;
            *puVar2 = puVar3;
            puVar3 = puVar3 + 0x8a8;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0x20);
          FUN_000417a2(&DAT_005c5fa8,0x22a);
        }
        DAT_005c6070 = &DAT_008d65d0;
        DAT_005c6078 = 0xe82;
        FUN_0009f8a8(&DAT_005c606c,9,DAT_005c6054 + 1,DAT_005c605c,1,1,DAT_005c6058,2,2,0,0,0,4);
        DAT_005c6098 = &DAT_008d3bb8;
        DAT_005c60a0 = 0xa86;
        FUN_0009f8a8(&DAT_005c6094,9,DAT_005c607c + 1,DAT_005c6084,1,1,DAT_005c6080,2,2,0,0,0,4);
        DAT_00ac7acc = 0x486;
        DAT_00ac7ac4 = &DAT_008d29a0;
        FUN_0009f8a8(&DAT_00ac7ac0,9,0x78,&DAT_004af39c,8,4,&DAT_004af398,8,4,0,0,0,4);
        DAT_00ac8afc = 0x45e;
        DAT_00ac8af4 = &DAT_008d1828;
        FUN_0009f8a8(&DAT_00ac8af0,9,0x78,&DAT_004aefdc,8,4,&DAT_004aefd8,8,4,0,0,0,4);
        DAT_00ac7adc = 0x5c4;
        DAT_00ac7ad4 = &DAT_008d0118;
        FUN_0009f8a8(&DAT_00ac7ad0,9,0x78,&DAT_004aec1c,8,4,&DAT_004aec18,8,4,0,0,0,4);
        DAT_00ac8b0c = 0x4c0;
        DAT_00ac8b04 = &DAT_008cee18;
        FUN_0009f8a8(&DAT_00ac8b00,9,0x78,&DAT_004ae85c,8,4,&DAT_004ae858,8,4,0,0,0,4);
        DAT_008c2a84 = 0x5c0;
        DAT_008c2a7c = &DAT_008cd718;
        FUN_0009f8a8(&DAT_008c2a78,9,0x200,&DAT_00ac8b14,8,4,&DAT_00ac8b10,8,4,0,0,0,4);
        DAT_008c2a94 = 0x5e2;
        DAT_008c2a8c = &DAT_008cbf90;
        FUN_0009f8a8(&DAT_008c2a88,9,0x200,&DAT_00ac7ae4,8,4,&DAT_00ac7ae0,8,4,0,0,0,4);
        DAT_008c2aa4 = 8;
        DAT_008c2a9c = &DAT_008c2aa8;
        FUN_0009f8a8(&DAT_008c2a98,3,4,&DAT_004aae5d,2,1,&DAT_004aae5c,2,1,0,0,0,4);
        DAT_008c2acc = &DAT_008c2ad8;
        DAT_008c2ad4 = 0x80;
        FUN_0009f8a8(&DAT_008c2ac8,7,8,&DAT_004aae65,2,1,&DAT_004aae64,2,1,0,0,0,4);
        DAT_008c2cdc = &DAT_008c2ce8;
        DAT_008c2ce4 = 0x21a;
        FUN_0009f8a8(&DAT_008c2cd8,9,0x21,&DAT_0044126d,2,1,&DAT_0044126c,2,1,0,0,0,4);
        DAT_00ac9b24 = &DAT_008ca600;
        DAT_00ac9b2c = 0x664;
        FUN_0009f8a8(&DAT_00ac9b20,9,0x80,&DAT_004aa8f8,8,4,&DAT_004aa8f4,8,4,0,0,0,4);
        DAT_00ac9b34 = &DAT_008c7ca0;
        DAT_00ac9b3c = 0xa58;
        FUN_0009f8a8(&DAT_00ac9b30,9,0x80,&DAT_004aa4f8,8,4,&DAT_004aa4f4,8,4,0,0,0,4);
        DAT_00ac9b44 = &DAT_008c64b0;
        DAT_00ac9b4c = 0x5fc;
        FUN_0009f8a8(&DAT_00ac9b40,9,0x80,&DAT_004aa0f8,8,4,&DAT_004aa0f4,8,4,0,0,0,4);
        DAT_00ac9b54 = &DAT_008c3dd0;
        DAT_00ac9b5c = 0x9b8;
        FUN_0009f8a8(&DAT_00ac9b50,9,0x80,&DAT_004af75c,8,4,&DAT_004af758,8,4,0,0,0,4);
        DAT_00ac8ae4 = &DAT_008c3550;
        DAT_00ac8aec = 0x218;
        FUN_0009f8a8(&DAT_00ac8ae0,9,0x40,&DAT_004afb5a,4,2,&DAT_004afb58,4,2,0,0,0,4);
        DAT_00ac9b1c = 8;
        DAT_00ac9b14 = &DAT_008c3db0;
        FUN_0009f8a8(&DAT_00ac9b10,3,4,&DAT_004aacf5,2,1,&DAT_004aacf4,2,1,0,0,0,4);
        DAT_008c2a74 = 1;
      }
      iVar1 = *(int *)(iVar4 + 0x16e8);
      if (iVar1 < 5) {
        if (iVar1 < 3) {
          if (iVar1 - 1U < 2) {
            *(undefined1 **)(iVar4 + 0x17ec) = &LAB_00295118_1;
          }
        }
        else {
          *(undefined4 *)(iVar4 + 0x17ec) = 0x2956a5;
        }
      }
      else if (iVar1 == 5) {
        *(undefined1 **)(iVar4 + 0x17ec) = &LAB_003e1320_1;
      }
      iVar1 = 0;
      *(undefined4 *)(iVar4 + 0x16dc) = *(undefined4 *)(iVar4 + 0x2c8);
    }
  }
  return iVar1;
}
