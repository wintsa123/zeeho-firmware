// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d828d6、FUN_ram_02d8287a、FUN_ram_02db9182、FUN_ram_02db9166、FUN_ram_02dce7d0，使用字符串 "BUG: request decoder or render instance faile…"，并访问全局量 LAB_ram_02db9922，根据条件分支处理。
// 名称：FUN_ram_02db9832
// 地址：0x2db9832
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db9832(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uStack_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  int local_2d8;
  int local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  int local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined1 local_2b8;
  undefined4 local_2b4;
  undefined1 auStack_2b0 [64];
  undefined1 auStack_270 [40];
  uint local_248;
  undefined1 auStack_148 [40];
  uint local_120;
  int local_114;
  int local_110;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;

  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  iVar7 = *(int *)(param_1 + 0x5c0);
  FUN_ram_02d828d6(auStack_270);
  FUN_ram_02d8287a(auStack_148);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x5bc) + 8))
                    (*(undefined4 *)(param_1 + 0x5c0),auStack_270,auStack_148,&uStack_2f0,&local_2e8
                     ,&local_2e4,&local_2e0,&local_2dc);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_248 = FUN_ram_02db9182(param_1,local_248);
  local_120 = FUN_ram_02db9166(param_1,local_120);
  if ((local_120 == 0) || (*(int *)(param_1 + 0x594) != 1)) {
    if ((*(int *)(param_1 + 0x594) == 0) && (local_120 != 0)) {
      iVar2 = FUN_ram_02dce7d0(0,3);
      if (iVar2 == 0) {
        FUN_ram_02e6869e("BUG: request decoder or render instance failed.\n");
        return -0x2b;
      }
      *(undefined4 *)(param_1 + 0x214) = 1;
      FUN_ram_02e6869e("set instance flag is 1.\n");
    }
    FUN_ram_02d10b6c(&local_2d0,0,0x20);
    if (*(int *)(param_1 + 0x22c) == 1) {
      iVar2 = 0;
LAB_ram_02db9922:
      if (*(int *)(param_1 + 0x22c) == 1) {
        if (*(int *)(param_1 + 0x224) != 1) {
          iVar2 = FUN_ram_02dc4f3e(param_1 + 0x48,*(undefined4 *)(param_1 + 0x21c),0x75c00);
          if (iVar2 < 0) {
            pcVar3 = "[PE FILE ERR] Call STRM_BUF_Init() Fail at %d of %s\n.\n";
            uVar4 = 0x1788;
          }
          else {
            iVar2 = FUN_ram_02dc4f30(param_1 + 0x48,*(undefined4 *)(param_1 + 0x220));
            if (-1 < iVar2) goto LAB_ram_02db998e;
            pcVar3 = "[PE FILE ERR] Call STRM_BUF_RWptr_Init() Fail at %d of %s\n.\n";
            uVar4 = 0x178e;
          }
          FUN_ram_02e6869e(pcVar3,uVar4,"PE_FILE_AVDInitialization");
          goto LAB_ram_02db997c;
        }
      }
      else {
        FUN_ram_02dc4f3e(param_1 + 0x48,iVar2,local_2ec);
      }
LAB_ram_02db998e:
      local_2cc = *(undefined4 *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x22c) == 1) {
        local_2c8 = 5;
      }
      else {
        local_2c8 = 2;
      }
      local_2c4 = 3;
      local_2d0 = uStack_2f0;
      local_2c0 = local_2e0;
      local_2bc = local_2dc;
      if (*(char *)(param_1 + 0x5c8) != '\0') {
        local_248 = 0;
        local_2b8 = 1;
      }
      if ((**(byte **)(iVar7 + 0x80) >> 1 & 1) == 0) {
        local_248 = 1;
        *(uint *)(iVar7 + 0x4c) = *(uint *)(iVar7 + 0x4c) & 0xffffffee;
      }
      local_2b4 = *(undefined4 *)(param_1 + 0xbc);
      if ((local_248 == 0) && (local_120 == 0)) goto LAB_ram_02db98bc;
      if ((*(uint *)(iVar7 + 0x4c) & 0x22) == 2) {
        return -0x2b;
      }
      if ((*(uint *)(iVar7 + 0x4c) & 0x4000) != 0) {
        iVar1 = 0x15;
      }
      iVar2 = FUN_ram_02d83210(&local_2d0,auStack_270,auStack_148,0,param_1 + 0x48,
                               *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                               param_1 + 0x44);
      if (iVar2 < 0) {
        return -9;
      }
      FUN_ram_02da39a8(FUN_ram_02db7bfa,1,0,0);
      if ((**(byte **)(iVar7 + 0x80) >> 2 & 1) != 0) {
        FUN_ram_02e17116(local_b4,local_b0,local_ac);
        FUN_ram_02db8ce8(param_1);
        if (*(int *)(iVar7 + 0x7c) != -1) {
          *(undefined4 *)(iVar7 + 0xb8) = 0;
          if (*(int *)(iVar7 + 0x84) == 1) {
            if ((local_114 < 0x501) && (local_110 < 0x2d1)) {
              if ((local_114 < 0x2d1) && (local_110 < 0x241)) {
                if (local_114 < 0x281) {
                  local_2d8 = 0x280;
                }
                else {
                  local_2d8 = 0x2d0;
                }
                if (local_110 < 0x1e1) {
                  local_2d4 = 0x1e0;
                }
                else {
                  local_2d4 = 0x240;
                }
              }
              else {
                local_2d8 = 0x3c0;
                local_2d4 = 0x2d0;
              }
            }
            else {
              local_2d8 = 0x5a0;
              local_2d4 = 0x438;
            }
            if (local_2d8 < *(int *)(iVar7 + 0xa0)) {
              local_2d8 = *(int *)(iVar7 + 0xa0);
            }
            if (local_2d4 < *(int *)(iVar7 + 0xa4)) {
              local_2d4 = *(int *)(iVar7 + 0xa4);
            }
            FUN_ram_02dc6c72(local_2d8,local_2d4);
            *(int *)(iVar7 + 0xa4) = local_2d4;
            *(int *)(iVar7 + 0xa0) = local_2d8;
          }
          if ((*(int *)(iVar7 + 0x84) == 5) || (*(int *)(iVar7 + 0x84) == 3)) {
            local_2d8 = 0x2d0;
            local_2d4 = 0x1e0;
            FUN_ram_02e1cbfa(&local_2d8,&local_2d4);
            FUN_ram_02e1c208(auStack_2b0);
            FUN_ram_02dc919e(3,1,local_2d8,local_2d4);
            FUN_ram_02e1c226(auStack_2b0);
            FUN_ram_02dc9216(0x20);
          }
          if (*(int *)(iVar7 + 0x84) == 2) {
            FUN_ram_02dc919e(3,1,*(undefined4 *)(iVar7 + 0xa0),*(undefined4 *)(iVar7 + 0xa4));
            FUN_ram_02dc9216(0x20);
          }
          if ((*(uint *)(iVar7 + 0x84) & 0xfffffffb) == 0) {
            if (local_120 < 2) {
              *(undefined4 *)(iVar7 + 0xa0) = 0;
              local_110 = 0;
            }
            else {
              *(int *)(iVar7 + 0xa0) = local_114;
            }
            *(int *)(iVar7 + 0xa4) = local_110;
            FUN_ram_02e170a2(*(undefined4 *)(iVar7 + 0xa0),*(undefined4 *)(iVar7 + 0xa4));
            FUN_ram_02e17102(*(undefined4 *)(iVar7 + 0xac));
            FUN_ram_02e170f8(*(undefined4 *)(iVar7 + 0xa8));
            FUN_ram_02e1710c(*(undefined4 *)(iVar7 + 0xb0));
            FUN_ram_02e1c93c(*(undefined4 *)(iVar7 + 0xb8));
            FUN_ram_02e17274(*(undefined1 *)(iVar7 + 0xb4));
            FUN_ram_02e1727e(*(undefined1 *)(iVar7 + 0xb5));
          }
        }
      }
      pcVar6 = *(code **)(*(int *)(param_1 + 0x5bc) + 0xc);
      iVar7 = (*pcVar6)(*(undefined4 *)(param_1 + 0x5c0),*(undefined4 *)(param_1 + 0x5b8),param_1,
                        *(undefined4 *)(param_1 + 0x44),pcVar6);
      if (-1 < iVar7) {
        if ((*(int *)(param_1 + 0x590) == 9) || (*(int *)(param_1 + 0x590) - 0xcU < 2)) {
          uVar4 = *(undefined4 *)(param_1 + 0x44);
          uVar5 = 10;
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 0x44);
          uVar5 = 2;
        }
        FUN_ram_02d7ef32(uVar4,uVar5);
        if (local_248 == 1) {
          iVar1 = 0x11;
        }
        if (local_2c8 == 2) {
          FUN_ram_02d7e16c(*(undefined4 *)(param_1 + 0x44));
        }
        if (local_120 < 2) {
          if (local_248 < 2) {
            FUN_ram_02e6869e("[%s], No support video and audio, line = %d\n",
                             "PE_FILE_AVDInitialization",0x186c);
          }
          else {
            FUN_ram_02db24a0(param_1,2);
            FUN_ram_02d7e17c(*(undefined4 *)(param_1 + 0x44),450000);
          }
        }
        else {
          FUN_ram_02db24a0(param_1,4);
        }
        if ((local_120 < 2) && (*(int *)(param_1 + 0x594) == 0)) {
          return 0x13;
        }
        return iVar1;
      }
    }
    else {
      iVar2 = FUN_ram_02db25b0(param_1,&local_2ec);
      if ((iVar2 != 0) || (iVar2 = FUN_ram_02d1b476(local_2e8,0), iVar2 != 0))
      goto LAB_ram_02db9922;
    }
LAB_ram_02db997c:
    iVar1 = -0xc;
  }
  else {
LAB_ram_02db98bc:
    iVar1 = -0xd;
  }
  return iVar1;
}
