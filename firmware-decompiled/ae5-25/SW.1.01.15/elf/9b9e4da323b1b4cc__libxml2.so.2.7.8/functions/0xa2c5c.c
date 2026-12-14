// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlSimpleError、__xmlGenericError、__xmlGenericErrorContext、FUN_000a28d0，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB_000a2c78，根据条件分支处理。
// 名称：FUN_000a2c5c
// 地址：0xa2c5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000a2c5c(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  code *pcVar10;
  byte *pbVar11;
  bool bVar12;

  pbVar11 = param_1 + *param_2;
  pbVar5 = param_3 + *param_4;
  pbVar1 = param_1;
  pbVar7 = param_3;
LAB_000a2c78:
  do {
    while( true ) {
      if ((pbVar5 <= pbVar7) || (pbVar11 <= pbVar1)) goto LAB_000a2c80;
      bVar3 = *pbVar7;
      uVar9 = (uint)bVar3;
      if (uVar9 != 0x3c) break;
      if ((int)pbVar11 - (int)pbVar1 < 4) goto LAB_000a2c80;
      *pbVar1 = 0x26;
      bVar3 = 0x6c;
LAB_000a2ca6:
      pbVar1[1] = bVar3;
      pbVar1[2] = 0x74;
      pbVar1[3] = 0x3b;
      pbVar1 = pbVar1 + 4;
      pbVar7 = pbVar7 + 1;
    }
    if (uVar9 == 0x3e) {
      if (3 < (int)pbVar11 - (int)pbVar1) {
        *pbVar1 = 0x26;
        bVar3 = 0x67;
        goto LAB_000a2ca6;
      }
      goto LAB_000a2c80;
    }
    if (uVar9 == 0x26) {
      if ((int)pbVar11 - (int)pbVar1 < 5) goto LAB_000a2c80;
      *pbVar1 = bVar3;
      pbVar1[1] = 0x61;
      pbVar1[2] = 0x6d;
      pbVar1[3] = 0x70;
      pbVar1[4] = 0x3b;
      pbVar1 = pbVar1 + 5;
      pbVar7 = pbVar7 + 1;
      goto LAB_000a2c78;
    }
    if ((uVar9 - 0x20 < 0x60) || (uVar9 - 9 < 2)) {
      *pbVar1 = bVar3;
      pbVar1 = pbVar1 + 1;
      pbVar7 = pbVar7 + 1;
    }
    else {
      if ((int)(uVar9 << 0x18) < 0) {
        if ((int)pbVar11 - (int)pbVar1 < 10) {
LAB_000a2c80:
          *param_2 = (int)pbVar1 - (int)param_1;
          *param_4 = (int)pbVar7 - (int)param_3;
          return 0;
        }
        pbVar8 = pbVar7;
        if (uVar9 < 0xc0) {
          uVar4 = 0x578;
          pcVar6 = "string is not in UTF-8\n";
        }
        else {
          if (uVar9 < 0xe0) {
            if ((int)pbVar5 - (int)pbVar7 < 2) goto LAB_000a2c80;
            pbVar8 = pbVar7 + 2;
            uVar9 = pbVar7[1] & 0x3f | (uVar9 & 0x1f) << 6;
LAB_000a2d68:
            if (uVar9 < 0x100) {
              if ((uVar9 - 9 < 2) || (uVar9 == 0xd)) {
LAB_000a2e22:
                bVar12 = false;
              }
              else if (uVar9 < 0x20) {
                bVar12 = true;
              }
              else {
                bVar12 = false;
              }
            }
            else {
              if ((uVar9 - 0x100 < 0xd700) || (uVar9 - 0xe000 < 0x1ffe)) goto LAB_000a2e22;
              bVar12 = 0xfffff < uVar9 - 0x10000;
            }
            if (!bVar12) goto LAB_000a2e28;
          }
          else {
            if (uVar9 < 0xf0) {
              if (2 < (int)pbVar5 - (int)pbVar7) {
                pbVar8 = pbVar7 + 3;
                uVar9 = pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f | (uVar9 & 0xf) << 6) << 6;
                goto LAB_000a2d68;
              }
              goto LAB_000a2c80;
            }
            if (uVar9 < 0xf8) {
              if (3 < (int)pbVar5 - (int)pbVar7) {
                pbVar8 = pbVar7 + 4;
                uVar9 = pbVar7[3] & 0x3f |
                        (pbVar7[2] & 0x3f | (pbVar7[1] & 0x3f | (uVar9 & 7) << 6) << 6) << 6;
                goto LAB_000a2d68;
              }
              goto LAB_000a2c80;
            }
          }
          pcVar6 = "invalid character value\n";
          uVar4 = 0x579;
        }
        __xmlSimpleError(7,uVar4,0,pcVar6,0);
        pbVar7 = pbVar8;
LAB_000a2d34:
        *param_2 = (int)pbVar1 - (int)param_1;
        *param_4 = (int)(pbVar7 + (1 - (int)param_3));
        return 0xffffffff;
      }
      if (uVar9 != 0xd) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar2,"xmlEscapeEntities : char out of range\n");
        goto LAB_000a2d34;
      }
      if ((int)pbVar11 - (int)pbVar1 < 6) goto LAB_000a2c80;
      pbVar8 = pbVar7 + 1;
      uVar9 = 0xd;
LAB_000a2e28:
      pbVar1 = (byte *)FUN_000a28d0(pbVar1,uVar9);
      pbVar7 = pbVar8;
    }
  } while( true );
}
