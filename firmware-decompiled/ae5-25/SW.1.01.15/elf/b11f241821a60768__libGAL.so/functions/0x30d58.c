// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fdb0、FUN_00029818、FUN_0002e84c、FUN_0002f53c、FUN_0002f488，操作全局量 DAT_00055550、LAB_000312c0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00030d58
// 地址：0x30d58
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00030d58(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint local_74;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  uVar5 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  local_5c = 0;
  iVar2 = FUN_0002fdb0(param_1,*(undefined4 *)(param_3 * 0x2c0 + param_4 + 0x18),&local_68,&local_64
                       ,&local_60);
  if (iVar2 < 0) goto LAB_000312c0;
  local_74 = local_60;
  if (local_60 == 0) {
    uVar5 = local_64;
  }
  else {
    local_74 = local_64;
  }
  iVar4 = param_2 * 4;
  iVar7 = param_3 * 0x2c0 + param_4;
  iVar2 = FUN_00029818(param_1,iVar4 + 0x12800,*(undefined4 *)(iVar7 + 0x8c));
  if (((iVar2 < 0) ||
      (iVar2 = FUN_00029818(param_1,iVar4 + 0x12810,*(undefined4 *)(iVar7 + 0x54)), iVar2 < 0)) ||
     (iVar2 = FUN_00029818(param_1,iVar4 + 0x12820,*(undefined2 *)(iVar7 + 0x30)), iVar2 < 0))
  goto LAB_000312c0;
  local_38 = (uVar5 & 3) << 0x14 | (local_68 & 0x1f) << 0x18;
  if (*(int *)(iVar7 + 0x224) != 0) {
    local_38 = local_38 | 0x40;
  }
  if ((*(int *)(param_1 + 0x3a8) != 0) &&
     (iVar2 = param_3 * 0x2c0 + param_4, *(int *)(iVar2 + 0x170) == 0)) {
    iVar2 = FUN_0002e84c(*(undefined4 *)(iVar2 + 0x18),&local_3c);
    if (iVar2 < 0) goto LAB_000312c0;
    if (local_3c == 0x10) {
      local_38 = local_38 | 0x40000000;
    }
    else if (local_3c == 0x20) {
      local_38 = local_38 | 0x80000000;
    }
  }
  iVar2 = param_3 * 0x2c0 + param_4;
  uVar5 = *(uint *)(iVar2 + 0x1c);
  if (8 < uVar5) {
    if (uVar5 == 0x102) {
      local_34 = 1;
    }
    else {
      if (uVar5 != 0x104) goto switchD_00030e4a_caseD_3;
      local_34 = 9;
    }
    local_38 = local_38 | 0x80;
    iVar2 = FUN_00029818(param_1,iVar4 + 0x12970,*(undefined4 *)(iVar2 + 0x90));
    if (iVar2 < 0) goto LAB_000312c0;
    goto LAB_00030e6a;
  }
  if (uVar5 == 0) {
switchD_00030e4a_caseD_3:
    iVar2 = -0xd;
  }
  else {
    switch(uVar5) {
    case 1:
      local_34 = 0;
      local_38 = local_38 & 0xffffff7f;
      break;
    case 2:
      local_34 = 0;
      local_38 = local_38 | 0x80;
      break;
    default:
      goto switchD_00030e4a_caseD_3;
    case 4:
      local_34 = 8;
      local_38 = local_38 | 0x80;
      break;
    case 8:
      local_34 = 0x100;
      local_38 = local_38 | 0x80;
    }
LAB_00030e6a:
    iVar7 = param_3 * 0x2c0 + 0x10 + param_4;
    iVar2 = FUN_0002f53c(param_1,param_2,iVar7,&local_5c);
    if (iVar2 < 0) goto LAB_000312c0;
    iVar2 = FUN_0002f488(param_1,iVar7,param_2,1,&local_34);
    if (iVar2 < 0) goto LAB_000312c0;
    iVar7 = param_3 * 0x2c0 + param_4;
    if (*(int *)(iVar7 + 0x240) != 0) {
      local_38 = local_38 | 0x800000;
    }
    iVar2 = FUN_00029818(param_1,iVar4 + 0x12830);
    if (iVar2 < 0) goto LAB_000312c0;
    if (*(int *)(param_1 + 0x270) == 0) {
      iVar2 = iVar4 + 0x12960;
      if (local_5c == 0) goto LAB_00030ee4;
LAB_00031386:
      uVar5 = local_34 | 0x1000;
    }
    else {
      iVar2 = iVar4 + 0x12cc0;
      if (local_5c != 0) goto LAB_00031386;
LAB_00030ee4:
      uVar5 = local_34 & 0xffffefff;
    }
    iVar2 = FUN_00029818(param_1,iVar2,uVar5);
    if (iVar2 < 0) goto LAB_000312c0;
    iVar6 = param_3 * 0x2c0 + param_4;
    iVar2 = FUN_000302dc(*(uint *)(iVar6 + 0x44) & 0x3fffffff,&local_38);
    if (iVar2 < 0) goto LAB_000312c0;
    local_34 = local_38 & 7 | 0xfffffef8;
    if (*(int *)(param_1 + 0x2e0) == 0) {
      if ((*(uint *)(iVar6 + 0x44) & 0xc0000000) != 0) goto switchD_00030e4a_caseD_3;
    }
    else {
      local_34 = local_38 & 7 | (*(uint *)(iVar6 + 0x44) >> 0x1e) << 0x14 | 0xff8ffef8;
    }
    bVar1 = *(int *)(iVar7 + 0x2c0) != 0;
    local_38 = (uint)bVar1;
    if (*(int *)(iVar7 + 0x2c4) != 0) {
      local_38 = bVar1 | 2;
    }
    local_34 = local_34 & 0xfff44fff | local_38 << 0xc;
    iVar2 = FUN_00029818(param_1,iVar4 + 0x128f0);
    if (iVar2 < 0) goto LAB_000312c0;
    iVar6 = param_3 * 0x2c0 + param_4;
    iVar2 = FUN_00029818(param_1,iVar4 + 76000,*(undefined2 *)(iVar6 + 0x34));
    if (iVar2 < 0) goto LAB_000312c0;
    if (local_60 != 0) {
      iVar2 = FUN_00029818(param_1,iVar4 + 0x128a0,*(undefined4 *)(iVar6 + 0x90));
      if (((iVar2 < 0) ||
          (iVar2 = FUN_00029818(param_1,iVar4 + 0x128b0,*(undefined4 *)(iVar6 + 0x6c)), iVar2 < 0))
         || ((iVar2 = FUN_00029818(param_1,iVar4 + 0x128c0,*(undefined4 *)(iVar6 + 0x94)), iVar2 < 0
             || (iVar2 = FUN_00029818(param_1,iVar4 + 0x128d0,*(undefined4 *)(iVar6 + 0x70)),
                iVar2 < 0)))) goto LAB_000312c0;
      uVar5 = *(uint *)(iVar6 + 0x23c);
      uVar3 = (local_74 & 1) << 4;
      if (uVar5 == 1) {
        uVar3 = uVar3 | 0xffffff6d;
      }
      else if (uVar5 < 2) {
        uVar3 = uVar3 | 0xffffff6c;
      }
      else {
        if ((1 < uVar5 - 2) || (*(int *)(param_1 + 0x224) == 0)) goto switchD_00030e4a_caseD_3;
        if (uVar5 == 3) {
          uVar3 = uVar3 | 0xffff7f6e;
        }
        else {
          uVar3 = uVar3 | 0xffffff6e;
        }
      }
      if (*(int *)(param_3 * 0x2c0 + param_4 + 600) == 0) {
        uVar3 = uVar3 & 0xfffffef7;
      }
      else {
        uVar3 = uVar3 & 0xfffffff7 | 0x100;
      }
      iVar2 = FUN_00029818(param_1,iVar4 + 0x12940,uVar3 & 0xfffff7f7);
      if (iVar2 < 0) goto LAB_000312c0;
    }
    iVar6 = param_3 * 0x2c0 + param_4;
    iVar2 = FUN_00029818(param_1,iVar4 + 0x12840,
                         (uint)*(ushort *)(iVar6 + 0x22c) | *(int *)(iVar6 + 0x230) << 0x10);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_00029818(param_1,iVar4 + 0x12850,
                             *(int *)(iVar6 + 0x234) - *(int *)(iVar6 + 0x22c) & 0xffffU |
                             (*(int *)(iVar6 + 0x238) - *(int *)(iVar6 + 0x230)) * 0x10000),
       -1 < iVar2)) {
      iVar2 = *(int *)(iVar6 + 0x21c);
      if (*(int *)(iVar6 + 0x18) == 0x66) {
        iVar2 = iVar2 << 0x18;
      }
      iVar2 = FUN_00029818(param_1,iVar4 + 0x12860,iVar2);
      if (-1 < iVar2) {
        iVar6 = param_3 * 0x2c0 + param_4;
        iVar2 = *(int *)(iVar6 + 0x220);
        if (*(int *)(iVar6 + 0x18) == 0x66) {
          iVar2 = iVar2 << 0x18;
        }
        iVar2 = FUN_00029818(param_1,iVar4 + 0x12950,iVar2);
        if ((-1 < iVar2) &&
           (iVar2 = FUN_00029818(param_1,iVar4 + 0x12870,*(ushort *)(iVar7 + 0x254) | 0x300000),
           -1 < iVar2)) {
          if (((*(int *)(param_1 + 0x35c) == 0) &&
              (iVar2 = param_3 * 0x2c0 + param_4, *(int *)(iVar2 + 0x24c) == 0)) &&
             ((((*(byte *)(iVar2 + 0x254) ^ *(byte *)(iVar2 + 0x254) >> 4) & 0xf) != 0 ||
              (((*(byte *)(iVar2 + 0x255) ^ *(byte *)(iVar2 + 0x255) >> 4) & 0xf) != 0)))) {
            local_30 = 2;
          }
          else {
            local_30 = *(uint *)(param_3 * 0x2c0 + param_4 + 0x24c);
          }
          iVar7 = param_3 * 0x2c0 + param_4;
          iVar2 = FUN_0003029c(*(undefined4 *)(iVar7 + 0x244),&local_38);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_00033aac(*(undefined4 *)(iVar7 + 0x248),&local_34), -1 < iVar2)) {
            iVar2 = FUN_00034aa8(local_30,&local_30);
            if (-1 < iVar2) {
              if (local_38 == 2) {
                uVar5 = 0x10000;
              }
              else {
                uVar5 = 0;
              }
              if (local_34 == 2) {
                uVar3 = 0x1000000;
              }
              else {
                uVar3 = 0;
              }
              iVar2 = FUN_00029818(param_1,iVar4 + 0x12930,
                                   uVar3 | (local_30 & 3) << 4 | (local_34 & 3) << 8 | local_38 & 3
                                           | uVar5);
              if (-1 < iVar2) {
                if (*(int *)(iVar7 + 600) == 0) {
                  iVar2 = FUN_00029818(param_1,iVar4 + 0x12880);
                }
                else {
                  local_58 = 0;
                  local_54 = 0;
                  local_50 = 0;
                  uStack_4c = 0;
                  local_48 = 0;
                  local_44 = 0;
                  local_40 = 0;
                  local_3c = 0;
                  iVar2 = FUN_00030cf0(*(undefined4 *)(iVar7 + 0x25c),&local_58);
                  if ((((iVar2 < 0) ||
                       (iVar2 = FUN_00030cf0(*(undefined4 *)(iVar7 + 0x260),&local_48), iVar2 < 0))
                      || (iVar2 = FUN_00030d1c(*(undefined4 *)(iVar7 + 0x264),&local_54), iVar2 < 0)
                      ) || (((iVar2 = FUN_00030d1c(*(undefined4 *)(iVar7 + 0x268),&local_44),
                             iVar2 < 0 ||
                             (iVar2 = FUN_00030b0c(param_1,1,*(undefined4 *)(iVar7 + 0x26c),
                                                   &local_50,&uStack_4c), iVar2 < 0)) ||
                            ((iVar2 = FUN_00030b0c(param_1,0,*(undefined4 *)(iVar7 + 0x270),
                                                   &local_40,&local_3c), iVar2 < 0 ||
                             (iVar2 = FUN_00029818(param_1,iVar4 + 0x12880,1), iVar2 < 0))))))
                  goto LAB_000312c0;
                  iVar2 = FUN_00029818(param_1,iVar4 + 0x12890,
                                       (local_40 & 7) << 0x1c |
                                       (local_54 & 3) << 8 | (local_48 & 1) << 4 | local_58 & 1 |
                                       (local_44 & 3) << 0xc | (local_50 & 7) << 0x18);
                }
                if (-1 < iVar2) {
                  param_4 = param_3 * 0x2c0 + param_4;
                  iVar2 = FUN_00029818(param_1,iVar4 + 0x12900,*(undefined4 *)(param_4 + 0x28c));
                  if (((-1 < iVar2) &&
                      (iVar2 = FUN_00029818(param_1,iVar4 + 0x12910,*(undefined4 *)(param_4 + 0x290)
                                           ), -1 < iVar2)) &&
                     ((iVar2 = FUN_0002fa9c(*(undefined4 *)(param_4 + 0x27c),&local_38), -1 < iVar2
                      && (((iVar2 = FUN_0002fa9c(*(undefined4 *)(param_4 + 0x280),&local_34),
                           -1 < iVar2 &&
                           (iVar2 = FUN_0002fad0(*(undefined4 *)(param_4 + 0x284),&local_30),
                           -1 < iVar2)) &&
                          (iVar2 = FUN_0002fa9c(*(undefined4 *)(param_4 + 0x288),local_2c),
                          -1 < iVar2)))))) {
                    iVar2 = FUN_00029818(param_1,iVar4 + 0x12920,
                                         (local_2c[0] & 1) << 0x14 |
                                         (local_34 & 1) << 4 | (local_30 & 3) << 8 | local_38 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000312c0:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar2;
}
