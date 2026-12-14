// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b8838、avpriv_dca_convert_bitstream，操作全局量 LAB_000b2cdc、LAB_000b2d02，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2bac
// 地址：0xb2bac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000b2bac(int *param_1,int param_2,undefined4 *param_3,int *param_4,byte *param_5,int param_6
                )

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int local_5c;
  undefined4 local_54;
  uint local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;

  iVar6 = *param_1;
  if ((param_1[0x2c] & 1U) == 0) {
    local_5c = *(int *)(iVar6 + 0x14);
    uVar5 = *(uint *)(iVar6 + 0x10);
    iVar3 = 0;
    if (local_5c == 0) {
      if (0 < param_6) {
        iVar3 = 0;
        pbVar2 = param_5;
        do {
          pbVar8 = pbVar2 + 1;
          uVar5 = (uint)*pbVar2 | uVar5 << 8;
          if (uVar5 == 0xff1f00e8) {
            if (((iVar3 < param_6 + -2) && ((*pbVar8 & 0xf0) == 0xf0)) && (pbVar2[2] == 7))
            goto LAB_000b2cdc;
          }
          else if (uVar5 == 0x1fffe800) {
            if (((iVar3 < param_6 + -2) && (*pbVar8 == 7)) && ((pbVar2[2] & 0xf0) == 0xf0))
            goto LAB_000b2cdc;
          }
          else if ((uVar5 == 0x7ffe8001 || uVar5 == 0xfe7f0180) || (uVar5 == 0x64582025)) {
LAB_000b2cdc:
            uVar4 = *(uint *)(iVar6 + 0x28);
            if (uVar5 == uVar4 || (uVar4 == 0 || uVar4 == 0x64582025)) {
              iVar3 = iVar3 + 1;
              *(uint *)(iVar6 + 0x28) = uVar5;
              local_5c = 1;
              goto LAB_000b2d02;
            }
          }
          iVar3 = iVar3 + 1;
          pbVar2 = pbVar8;
        } while (param_6 != iVar3);
      }
    }
    else {
LAB_000b2d02:
      if (iVar3 < param_6) {
        iVar1 = (*(int *)(iVar6 + 0x2c) + 1) - iVar3;
        pbVar2 = param_5 + iVar3;
        do {
          iVar7 = iVar1 + iVar3;
          *(int *)(iVar6 + 0x2c) = iVar7;
          pbVar8 = pbVar2 + 1;
          uVar5 = (uint)*pbVar2 | uVar5 << 8;
          if (uVar5 == 0x64582025) {
            if (*(int *)(iVar6 + 0x34) == 0) {
              *(int *)(iVar6 + 0x34) = iVar7;
            }
LAB_000b2d94:
            if ((*(uint *)(iVar6 + 0x28) == 0x64582025 || uVar5 == *(uint *)(iVar6 + 0x28)) &&
               (*(int *)(iVar6 + 0x30) <= iVar7)) {
              iVar3 = iVar3 + -3;
              *(undefined4 *)(iVar6 + 0x14) = 0;
              *(undefined4 *)(iVar6 + 0x2c) = 0;
              *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
              goto LAB_000b2db2;
            }
          }
          else {
            if (uVar5 == 0xff1f00e8) {
              if (((param_6 + -2 <= iVar3) || ((*pbVar8 & 0xf0) != 0xf0)) || (pbVar2[2] != 7))
              goto LAB_000b2d66;
              goto LAB_000b2d94;
            }
            if (uVar5 == 0x1fffe800) {
              if (((iVar3 < param_6 + -2) && (*pbVar8 == 7)) && ((pbVar2[2] & 0xf0) == 0xf0))
              goto LAB_000b2d94;
            }
            else if ((uVar5 == 0xfe7f0180) || (uVar5 == 0x7ffe8001)) goto LAB_000b2d94;
          }
LAB_000b2d66:
          iVar3 = iVar3 + 1;
          pbVar2 = pbVar8;
        } while (param_6 != iVar3);
      }
    }
    iVar3 = -100;
    *(uint *)(iVar6 + 0x10) = uVar5;
    *(int *)(iVar6 + 0x14) = local_5c;
LAB_000b2db2:
    iVar1 = FUN_002b8838(iVar6,iVar3,&param_5,&param_6);
    if (iVar1 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
  }
  else {
    iVar3 = param_6;
  }
  uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_54 = 0;
  local_40 = 0;
  local_50 = 0;
  local_38 = 0;
  local_30 = 0;
  if (0xb < param_6) {
    uStack_3c = uStack_4c;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    iVar1 = avpriv_dca_convert_bitstream(param_5,0xc,&local_54);
    if ((-1 < iVar1) &&
       (uVar5 = (((local_50 & 1) << 0x18 | (local_50 >> 8 & 0xff) << 0x10) >> 0x12) + 1, 7 < uVar5))
    {
      uVar4 = (((local_50 >> 8 & 3) << 0x18 | (local_50 >> 0x10 & 0xff) << 0x10 |
               (local_50 >> 0x18) << 8) >> 0xc) + 1;
      *(uint *)(iVar6 + 0x30) = uVar4;
      if ((0x5e < uVar4) &&
         (iVar6 = *(int *)(avpriv_dca_sample_rates + (uStack_4c & 0x3c)), iVar6 != 0)) {
        param_1[0x4c] = ((int)uVar5 >> 3) << 8;
        *(int *)(param_2 + 0x19c) = iVar6;
        goto LAB_000b2c44;
      }
    }
  }
  param_1[0x4c] = 0;
LAB_000b2c44:
  *param_3 = param_5;
  *param_4 = param_6;
  return iVar3;
}
