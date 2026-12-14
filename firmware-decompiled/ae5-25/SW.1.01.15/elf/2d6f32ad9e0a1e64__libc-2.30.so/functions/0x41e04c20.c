// 功能：实现 addmntent：处理相关业务逻辑；调用 fseek、strlen、fprintf、fflush，使用字符串 "%s %s %s %s %d %d "，并访问全局量 LAB_41e04c64，根据条件分支处理。
// 名称：addmntent
// 地址：0x41e04c20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool addmntent(FILE *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *__s;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 auStack_48 [16];
  byte abStack_38 [4];
  byte *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  puVar12 = auStack_48;
  local_30 = param_2[4];
  pbVar10 = (byte *)*param_2;
  pbVar9 = (byte *)param_2[1];
  pbVar8 = (byte *)param_2[2];
  __s = (byte *)param_2[3];
  local_2c = param_2[5];
  iVar3 = fseek(param_1,0,2);
  if (iVar3 == 0) {
    uVar7 = (uint)*pbVar10;
    if (uVar7 != 0) {
      pbVar15 = pbVar10;
      uVar5 = uVar7;
LAB_41e04c64:
      if (1 < uVar5 - 9 && (uVar5 != 0x5c && uVar5 != 0x20)) goto LAB_41e04c5a;
      pbVar14 = (byte *)0x41e04c8d;
      sVar4 = strlen((char *)pbVar10);
      iVar3 = -(sVar4 * 4 + 8 & 0xfffffff8);
      pbVar15 = abStack_38 + iVar3;
      local_34 = pbVar15;
      while( true ) {
        if (uVar7 == 0x20) {
          *pbVar15 = 0x5c;
          pbVar15[1] = 0x30;
          pbVar15[2] = 0x34;
          pbVar15[3] = 0x30;
          bVar1 = *pbVar10;
          pbVar15 = pbVar15 + 4;
        }
        else {
          if (uVar7 == 9) {
            *pbVar15 = 0x5c;
            pbVar6 = pbVar15 + 4;
            pbVar15[1] = 0x30;
            pbVar15[2] = 0x31;
            pbVar15[3] = 0x31;
          }
          else if (uVar7 == 10) {
            *pbVar15 = 0x5c;
            pbVar6 = pbVar15 + 4;
            pbVar15[1] = 0x30;
            pbVar15[2] = 0x31;
            pbVar15[3] = 0x32;
          }
          else {
            if (uVar7 != 0x5c) {
              *pbVar15 = (byte)uVar7;
              pbVar15 = pbVar15 + 1;
            }
            else {
              pbVar14 = pbVar15 + 2;
              *pbVar15 = 0x5c;
            }
            pbVar6 = pbVar15;
            if (uVar7 == 0x5c) {
              pbVar15[1] = 0x5c;
              pbVar6 = pbVar14;
            }
          }
          bVar1 = *pbVar10;
          pbVar15 = pbVar6;
        }
        puVar12 = auStack_48 + iVar3;
        if (bVar1 == 0) break;
        pbVar10 = pbVar10 + 1;
        uVar7 = (uint)*pbVar10;
      }
      goto LAB_41e04cee;
    }
LAB_41e04fac:
    local_34 = pbVar10;
LAB_41e04cee:
    uVar7 = (uint)*pbVar9;
    if (uVar7 != 0) {
      pbVar10 = pbVar9;
      uVar5 = uVar7;
LAB_41e04d08:
      if (1 < uVar5 - 9 && (uVar5 != 0x5c && uVar5 != 0x20)) goto LAB_41e04cfe;
      pbVar15 = (byte *)0x41e04d31;
      sVar4 = strlen((char *)pbVar9);
      iVar3 = -(sVar4 * 4 + 8 & 0xfffffff8);
      pbVar10 = puVar12 + iVar3 + 0x10;
      while( true ) {
        if (uVar7 == 0x20) {
          *pbVar10 = 0x5c;
          pbVar10[1] = 0x30;
          pbVar10[2] = 0x34;
          pbVar10[3] = 0x30;
          bVar1 = *pbVar9;
          pbVar10 = pbVar10 + 4;
        }
        else {
          if (uVar7 == 9) {
            *pbVar10 = 0x5c;
            pbVar14 = pbVar10 + 4;
            pbVar10[1] = 0x30;
            pbVar10[2] = 0x31;
            pbVar10[3] = 0x31;
          }
          else if (uVar7 == 10) {
            *pbVar10 = 0x5c;
            pbVar14 = pbVar10 + 4;
            pbVar10[1] = 0x30;
            pbVar10[2] = 0x31;
            pbVar10[3] = 0x32;
          }
          else {
            if (uVar7 != 0x5c) {
              *pbVar10 = (byte)uVar7;
              pbVar10 = pbVar10 + 1;
            }
            else {
              pbVar15 = pbVar10 + 2;
              *pbVar10 = 0x5c;
            }
            pbVar14 = pbVar10;
            if (uVar7 == 0x5c) {
              pbVar10[1] = 0x5c;
              pbVar14 = pbVar15;
            }
          }
          bVar1 = *pbVar9;
          pbVar10 = pbVar14;
        }
        pbVar14 = puVar12 + iVar3 + 0x10;
        puVar11 = puVar12 + iVar3;
        if (bVar1 == 0) break;
        pbVar9 = pbVar9 + 1;
        uVar7 = (uint)*pbVar9;
      }
      goto LAB_41e04d94;
    }
LAB_41e04fa8:
    pbVar14 = pbVar9;
    puVar11 = puVar12;
LAB_41e04d94:
    uVar7 = (uint)*pbVar8;
    if (uVar7 != 0) {
      pbVar9 = pbVar8;
      uVar5 = uVar7;
LAB_41e04dae:
      if (1 < uVar5 - 9 && (uVar5 != 0x20 && uVar5 != 0x5c)) goto LAB_41e04da4;
      pbVar10 = (byte *)0x41e04dd7;
      sVar4 = strlen((char *)pbVar8);
      iVar3 = -(sVar4 * 4 + 8 & 0xfffffff8);
      pbVar9 = puVar11 + iVar3 + 0x10;
      pbVar15 = pbVar8;
      while( true ) {
        if (uVar7 == 0x20) {
          *pbVar9 = 0x5c;
          pbVar9[1] = 0x30;
          pbVar9[2] = 0x34;
          pbVar9[3] = 0x30;
          bVar1 = *pbVar15;
          pbVar9 = pbVar9 + 4;
        }
        else {
          if (uVar7 == 9) {
            *pbVar9 = 0x5c;
            pbVar8 = pbVar9 + 4;
            pbVar9[1] = 0x30;
            pbVar9[2] = 0x31;
            pbVar9[3] = 0x31;
          }
          else if (uVar7 == 10) {
            *pbVar9 = 0x5c;
            pbVar8 = pbVar9 + 4;
            pbVar9[1] = 0x30;
            pbVar9[2] = 0x31;
            pbVar9[3] = 0x32;
          }
          else {
            if (uVar7 != 0x5c) {
              *pbVar9 = (byte)uVar7;
              pbVar9 = pbVar9 + 1;
            }
            else {
              pbVar10 = pbVar9 + 2;
              *pbVar9 = 0x5c;
            }
            pbVar8 = pbVar9;
            if (uVar7 == 0x5c) {
              pbVar9[1] = 0x5c;
              pbVar8 = pbVar10;
            }
          }
          bVar1 = *pbVar15;
          pbVar9 = pbVar8;
        }
        pbVar8 = pbVar15 + 1;
        pbVar6 = puVar11 + iVar3 + 0x10;
        puVar12 = puVar11 + iVar3;
        if (bVar1 == 0) break;
        pbVar15 = pbVar15 + 1;
        uVar7 = (uint)*pbVar15;
      }
      goto LAB_41e04e3a;
    }
LAB_41e04fb6:
    pbVar6 = pbVar8;
    puVar12 = puVar11;
LAB_41e04e3a:
    uVar7 = (uint)*__s;
    if (uVar7 != 0) {
      pbVar9 = __s;
      uVar5 = uVar7;
LAB_41e04e52:
      if (1 < uVar5 - 9 && (uVar5 != 0x5c && uVar5 != 0x20)) goto LAB_41e04e48;
      sVar4 = strlen((char *)__s);
      iVar3 = -(sVar4 * 4 + 8 & 0xfffffff8);
      pbVar9 = puVar12 + iVar3 + 0x10;
      while( true ) {
        if (uVar7 == 0x20) {
          *pbVar9 = 0x5c;
          pbVar9[1] = 0x30;
          pbVar9[2] = 0x34;
          pbVar9[3] = 0x30;
          bVar1 = *__s;
          pbVar9 = pbVar9 + 4;
        }
        else {
          if (uVar7 == 9) {
            *pbVar9 = 0x5c;
            pbVar10 = pbVar9 + 4;
            pbVar9[1] = 0x30;
            pbVar9[2] = 0x31;
            pbVar9[3] = 0x31;
          }
          else if (uVar7 == 10) {
            *pbVar9 = 0x5c;
            pbVar10 = pbVar9 + 4;
            pbVar9[1] = 0x30;
            pbVar9[2] = 0x31;
            pbVar9[3] = 0x32;
          }
          else {
            if (uVar7 != 0x5c) {
              *pbVar9 = (byte)uVar7;
              pbVar9 = pbVar9 + 1;
            }
            else {
              pbVar8 = pbVar9 + 2;
              *pbVar9 = 0x5c;
            }
            pbVar10 = pbVar9;
            if (uVar7 == 0x5c) {
              pbVar9[1] = 0x5c;
              pbVar10 = pbVar8;
            }
          }
          bVar1 = *__s;
          pbVar9 = pbVar10;
        }
        pbVar10 = puVar12 + iVar3 + 0x10;
        puVar13 = (undefined4 *)(puVar12 + iVar3);
        if (bVar1 == 0) break;
        __s = __s + 1;
        uVar7 = (uint)*__s;
      }
      goto LAB_41e04ed8;
    }
LAB_41e04fb2:
    pbVar10 = __s;
    puVar13 = (undefined4 *)puVar12;
LAB_41e04ed8:
    uVar2 = local_30;
    puVar13[3] = local_2c;
    puVar13[2] = uVar2;
    pbVar8 = local_34;
    puVar13[1] = pbVar10;
    *puVar13 = pbVar6;
    iVar3 = fprintf(param_1,"%s %s %s %s %d %d\n",(char *)pbVar8,(char *)pbVar14,(char *)*puVar13,
                    (char *)puVar13[1],puVar13[2],puVar13[3]);
    if (-1 < iVar3) {
      iVar3 = fflush(param_1);
      return iVar3 != 0;
    }
  }
  return true;
LAB_41e04c5a:
  pbVar15 = pbVar15 + 1;
  uVar5 = (uint)*pbVar15;
  if (uVar5 == 0) goto LAB_41e04fac;
  goto LAB_41e04c64;
LAB_41e04cfe:
  pbVar10 = pbVar10 + 1;
  uVar5 = (uint)*pbVar10;
  if (uVar5 == 0) goto LAB_41e04fa8;
  goto LAB_41e04d08;
LAB_41e04da4:
  pbVar9 = pbVar9 + 1;
  uVar5 = (uint)*pbVar9;
  if (uVar5 == 0) goto LAB_41e04fb6;
  goto LAB_41e04dae;
LAB_41e04e48:
  pbVar9 = pbVar9 + 1;
  uVar5 = (uint)*pbVar9;
  if (uVar5 == 0) goto LAB_41e04fb2;
  goto LAB_41e04e52;
}
